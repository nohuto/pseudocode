/*
 * XREFs of NtfsMdlReadA @ 0x1C011F010
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0003350 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000340C (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetTopLevelContextEx @ 0x1C001B0B0 (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C001E580 (NtfsAcquirePagingResourceShared.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C0020D20 (NtfsGetScbFileSizes.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00DA780 (NtfsUpdateFileTimestampsForAccess.c)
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
  char v17; // cl
  LONGLONG v18; // rax
  char v20; // [rsp+30h] [rbp-288h] BYREF
  char v21; // [rsp+31h] [rbp-287h]
  char v22[6]; // [rsp+32h] [rbp-286h] BYREF
  _BYTE *v23; // [rsp+38h] [rbp-280h] BYREF
  ULONG v24; // [rsp+40h] [rbp-278h]
  PFILE_OBJECT FileObjecta; // [rsp+48h] [rbp-270h]
  __int64 v26; // [rsp+50h] [rbp-268h] BYREF
  LONGLONG v27; // [rsp+60h] [rbp-258h]
  PMDL *MdlChain; // [rsp+68h] [rbp-250h]
  __int64 v29; // [rsp+70h] [rbp-248h]
  __int64 v30; // [rsp+78h] [rbp-240h]
  _BYTE v31[496]; // [rsp+80h] [rbp-238h] BYREF

  v24 = a4;
  v6 = Length;
  FileObjecta = (PFILE_OBJECT)FileObject;
  MdlChain = a5;
  v9 = 1;
  v21 = 1;
  TopLevelContext = NtfsGetTopLevelContextEx((bool *)&v20);
  if ( !TopLevelContext || v20 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v20 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
    {
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, a5, IoStatus);
      v21 = 1;
      return v9;
    }
    v27 = 0LL;
    v22[0] = 0;
    v20 = 0;
    memset(v31, 0, sizeof(v31));
    v23 = v31;
    v11 = v6 + FileOffset->QuadPart;
    v30 = FileObject[3];
    v12 = v30;
    v29 = FileObject[4];
    KeEnterCriticalRegion();
    memset(v31, 0, sizeof(v31));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v23);
    v13 = (unsigned __int64)v23;
    NtfsSetIrpContextVcb((__int64)v23, *(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL));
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
    if ( v14 && (*(_DWORD *)(*(_QWORD *)(v14 + 64) + 4LL) & 1) != 0
      || *((_QWORD *)FileObjecta + 5) != *(_QWORD *)(v12 + 272) + 16LL )
    {
      goto LABEL_29;
    }
    if ( v11 > *(_QWORD *)(v12 + 40) )
    {
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
      v15 = 1;
      v20 = 1;
    }
    else
    {
      v15 = v20;
    }
    for ( i = v15; ; i = 1 )
    {
      NtfsGetScbFileSizes(v12, &v26, i);
      if ( v11 <= v27 )
        break;
      if ( v20 )
      {
        NtfsGetIoAtEof(v13, v12, FileOffset->QuadPart, v6, 1, v22);
        break;
      }
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
      v20 = 1;
    }
    if ( v20 )
      FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
    if ( *((_QWORD *)FileObjecta + 6)
      && (v17 = *(_BYTE *)(v12 + 5)) != 0
      && (v17 != 2 || NtfsFastIoCheckIfPossibleInternal(v13, FileObjecta, FileOffset, v6, v24, 1)) )
    {
      v18 = *(_QWORD *)(v12 + 32);
      if ( v11 > v18 )
      {
        if ( FileOffset->QuadPart >= v18 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3867902LL);
          IoStatus->Status = -1073741807;
          IoStatus->Information = 0LL;
          v9 = v21;
          v13 = (unsigned __int64)v23;
          goto LABEL_18;
        }
        LODWORD(v6) = v18 - FileOffset->LowPart;
      }
      IoSetTopLevelIrp((PIRP)4);
      IoStatus->Status = 0;
      v21 = 0;
      CcMdlRead(FileObjecta, FileOffset, v6, MdlChain, IoStatus);
      v21 = 1;
      NtfsUpdateFileTimestampsForAccess((__int64)FileObjecta, *(_QWORD *)(v12 + 168), v29);
      IoSetTopLevelIrp(0LL);
    }
    else
    {
LABEL_29:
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
