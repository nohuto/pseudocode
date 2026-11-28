/*
 * XREFs of NtfsMdlReadA @ 0x1C0115730
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0002B48 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0003380 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0003810 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsGetTopLevelContextEx @ 0x1C000AC08 (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C000AC74 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0017618 (NtfsAcquirePagingResourceShared.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C011C170 (NtfsUpdateFileTimestampsForAccess.c)
 */

char __fastcall NtfsMdlReadA(
        __int64 *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *a5,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r15
  char v9; // di
  ULONG_PTR TopLevelContext; // rax
  LONGLONG v11; // rbx
  __int64 v12; // rsi
  unsigned __int64 v13; // r12
  __int64 v14; // rax
  char v15; // al
  char i; // r8
  char v17; // al
  LONGLONG v18; // rax
  bool v19; // cc
  LARGE_INTEGER *v20; // rbx
  char v22; // [rsp+30h] [rbp-298h] BYREF
  char v23; // [rsp+31h] [rbp-297h]
  char v24[6]; // [rsp+32h] [rbp-296h] BYREF
  PLARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-290h]
  _BYTE *v26; // [rsp+40h] [rbp-288h] BYREF
  ULONG v27; // [rsp+48h] [rbp-280h]
  __int64 v28; // [rsp+50h] [rbp-278h]
  PMDL *MdlChain; // [rsp+58h] [rbp-270h]
  __int64 v30; // [rsp+60h] [rbp-268h]
  __int64 v31; // [rsp+68h] [rbp-260h]
  __int64 v32; // [rsp+70h] [rbp-258h] BYREF
  LONGLONG v33; // [rsp+80h] [rbp-248h]
  _BYTE v34[496]; // [rsp+90h] [rbp-238h] BYREF

  v27 = a4;
  v6 = Length;
  FileOffseta = FileOffset;
  MdlChain = a5;
  v9 = 1;
  v23 = 1;
  v22 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx((bool *)&v22);
  if ( !TopLevelContext || v22 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v22 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
    {
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, a5, IoStatus);
      v23 = 1;
      return v9;
    }
    v33 = 0LL;
    v24[0] = 0;
    v22 = 0;
    memset(v34, 0, sizeof(v34));
    v26 = v34;
    v11 = v6 + FileOffset->QuadPart;
    v31 = FileObject[3];
    v12 = v31;
    v30 = FileObject[4];
    KeEnterCriticalRegion();
    memset(v34, 0, sizeof(v34));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v26);
    v13 = (unsigned __int64)v26;
    NtfsSetIrpContextVcb((__int64)v26, *(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL));
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v12 + 16) )
    {
      v9 = 0;
LABEL_21:
      NtfsCleanupIrpContext(v13, 0);
      KeLeaveCriticalRegion();
      return v9;
    }
    NtfsAcquirePagingResourceShared(v13, v12, 1u);
    v14 = *(_QWORD *)(v12 + 512);
    if ( v14 && (*(_DWORD *)(*(_QWORD *)(v14 + 64) + 4LL) & 1) != 0 || FileObject[5] != *(_QWORD *)(v12 + 272) + 16LL )
      goto LABEL_23;
    v28 = v12 + 104;
    if ( v11 > *(_QWORD *)(v12 + 40) )
    {
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
      v15 = 1;
      v22 = 1;
    }
    else
    {
      v28 = v12 + 104;
      v15 = v22;
    }
    for ( i = v15; ; i = 1 )
    {
      NtfsGetScbFileSizes(v12, &v32, i);
      if ( v11 <= v33 )
        break;
      if ( v22 )
      {
        NtfsGetIoAtEof(v13, v12, FileOffseta->QuadPart, v6, 1, v24);
        break;
      }
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
      v22 = 1;
    }
    if ( v22 )
      FsRtlReleaseHeaderMutex(v28, v12 + 144);
    if ( FileObject[6]
      && (v17 = *(_BYTE *)(v12 + 5)) != 0
      && (v17 != 2 || NtfsFastIoCheckIfPossibleInternal(v13, (_FILE_OBJECT *)FileObject, FileOffseta, v6, v27, 1)) )
    {
      v18 = *(_QWORD *)(v12 + 32);
      v19 = v11 <= v18;
      v20 = FileOffseta;
      if ( !v19 )
      {
        if ( FileOffseta->QuadPart >= v18 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3867902LL);
          IoStatus->Status = -1073741807;
          IoStatus->Information = 0LL;
          v9 = v23;
          v13 = (unsigned __int64)v26;
          goto LABEL_18;
        }
        LODWORD(v6) = v18 - FileOffseta->LowPart;
      }
      IoSetTopLevelIrp((PIRP)4);
      IoStatus->Status = 0;
      v23 = 0;
      CcMdlRead((PFILE_OBJECT)FileObject, v20, v6, MdlChain, IoStatus);
      v23 = 1;
      NtfsUpdateFileTimestampsForAccess(FileObject, *(_QWORD *)(v12 + 168), v30);
      IoSetTopLevelIrp(0LL);
    }
    else
    {
LABEL_23:
      v9 = 0;
    }
LABEL_18:
    if ( *(_WORD *)v12 != 1794 )
      v12 = *(_QWORD *)(v12 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
    goto LABEL_21;
  }
  return 0;
}
