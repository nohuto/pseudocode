/*
 * XREFs of NtfsMdlReadA @ 0x1C00E4D60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0009F80 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C000A040 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C00115A4 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetTopLevelContextEx @ 0x1C0012890 (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00E550C (NtfsUpdateFileTimestampsForAccess.c)
 */

char __fastcall NtfsMdlReadA(
        __int64 *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r15
  char v9; // di
  ULONG_PTR TopLevelContext; // rax
  LONGLONG v12; // rbx
  __int64 v13; // rsi
  _SLIST_ENTRY **v14; // r12
  __int64 v15; // rax
  char v16; // al
  char i; // r8
  char v18; // al
  LONGLONG v19; // rax
  bool v20; // cc
  LARGE_INTEGER *v21; // rbx
  char v22; // [rsp+30h] [rbp-278h] BYREF
  char v23; // [rsp+31h] [rbp-277h]
  char v24[6]; // [rsp+32h] [rbp-276h] BYREF
  PLARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-270h]
  _SLIST_ENTRY **v26; // [rsp+40h] [rbp-268h] BYREF
  ULONG v27; // [rsp+48h] [rbp-260h]
  __int64 v28; // [rsp+50h] [rbp-258h]
  PMDL *v29; // [rsp+58h] [rbp-250h]
  __int64 v30; // [rsp+60h] [rbp-248h]
  __int64 v31; // [rsp+68h] [rbp-240h]
  _QWORD v32[4]; // [rsp+70h] [rbp-238h] BYREF
  char v33; // [rsp+90h] [rbp-218h] BYREF

  v27 = a4;
  v6 = Length;
  FileOffseta = FileOffset;
  v29 = MdlChain;
  v9 = 1;
  v23 = 1;
  TopLevelContext = NtfsGetTopLevelContextEx((bool *)&v22);
  if ( TopLevelContext && (!v22 || (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) == 0) )
    return 0;
  if ( (_DWORD)v6 )
  {
    if ( TopLevelContext && v22 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
    {
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
      v23 = 1;
      return v9;
    }
    v24[0] = 0;
    v22 = 0;
    v26 = (_SLIST_ENTRY **)&v33;
    v12 = v6 + FileOffset->QuadPart;
    v31 = FileObject[3];
    v13 = v31;
    v30 = FileObject[4];
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, &v26);
    v14 = v26;
    NtfsSetIrpContextVcb((__int64)v26, *(_QWORD *)(*(_QWORD *)(v13 + 168) + 96LL));
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v13 + 16) )
    {
      v9 = 0;
LABEL_42:
      NtfsCleanupIrpContext((__int64)v14, 0);
      KeLeaveCriticalRegion();
      return v9;
    }
    NtfsAcquirePagingShared((__int64)v14, v13, 1u, 0LL);
    v15 = *(_QWORD *)(v13 + 512);
    if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 64) + 4LL) & 1) != 0 || FileObject[5] != *(_QWORD *)(v13 + 272) + 16LL )
      goto LABEL_38;
    v28 = v13 + 104;
    if ( v12 <= *(_QWORD *)(v13 + 40) )
    {
      v28 = v13 + 104;
      v16 = v22;
    }
    else
    {
      FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
      v16 = 1;
      v22 = 1;
    }
    for ( i = v16; ; i = 1 )
    {
      NtfsGetScbFileSizes(v13, v32, i);
      if ( v12 <= v32[2] )
        break;
      if ( v22 )
      {
        NtfsGetIoAtEof((__int64)v14, v13, FileOffseta->QuadPart, v6, 1, v24);
        break;
      }
      FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
      v22 = 1;
    }
    if ( v22 )
      FsRtlReleaseHeaderMutex(v28, v13 + 144);
    if ( FileObject[6]
      && (v18 = *(_BYTE *)(v13 + 5)) != 0
      && (v18 != 2 || NtfsFastIoCheckIfPossibleInternal((int)v14, (_FILE_OBJECT *)FileObject, FileOffseta, v6, v27, 1)) )
    {
      v19 = *(_QWORD *)(v13 + 32);
      v20 = v12 <= v19;
      v21 = FileOffseta;
      if ( !v20 )
      {
        if ( FileOffseta->QuadPart >= v19 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3867881LL);
          IoStatus->Status = -1073741807;
          IoStatus->Information = 0LL;
          v9 = v23;
          v14 = v26;
          goto LABEL_39;
        }
        LODWORD(v6) = v19 - FileOffseta->QuadPart;
      }
      IoSetTopLevelIrp((PIRP)4);
      IoStatus->Status = 0;
      v23 = 0;
      CcMdlRead((PFILE_OBJECT)FileObject, v21, v6, v29, IoStatus);
      v23 = 1;
      NtfsUpdateFileTimestampsForAccess(FileObject, *(_QWORD *)(v13 + 168), v30);
      IoSetTopLevelIrp(0LL);
    }
    else
    {
LABEL_38:
      v9 = 0;
    }
LABEL_39:
    if ( *(_WORD *)v13 != 1794 )
      v13 = *(_QWORD *)(v13 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
    goto LABEL_42;
  }
  IoStatus->Status = 0;
  IoStatus->Information = 0LL;
  return v9;
}
