/*
 * XREFs of NtfsMdlReadA @ 0x1C01139B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0018C1C (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C00199A0 (NtfsGetIoAtEof.c)
 *     NtfsGetScbFileSizes @ 0x1C0019A50 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsGetTopLevelContextEx @ 0x1C001FD74 (NtfsGetTopLevelContextEx.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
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
  _SLIST_ENTRY **v13; // r12
  _DWORD *v14; // r8
  __int64 v15; // rax
  char v16; // al
  char i; // r8
  char v18; // al
  LONGLONG v19; // rax
  bool v20; // cc
  LARGE_INTEGER *v21; // rbx
  char v23; // [rsp+30h] [rbp-268h] BYREF
  char v24; // [rsp+31h] [rbp-267h]
  char v25[6]; // [rsp+32h] [rbp-266h] BYREF
  PLARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-260h]
  _SLIST_ENTRY **v27; // [rsp+40h] [rbp-258h] BYREF
  ULONG v28; // [rsp+48h] [rbp-250h]
  __int64 v29; // [rsp+50h] [rbp-248h]
  PMDL *MdlChain; // [rsp+58h] [rbp-240h]
  __int64 v31; // [rsp+60h] [rbp-238h]
  _QWORD v32[3]; // [rsp+68h] [rbp-230h] BYREF
  char v33; // [rsp+80h] [rbp-218h] BYREF

  v28 = a4;
  v6 = Length;
  FileOffseta = FileOffset;
  MdlChain = a5;
  v9 = 1;
  v24 = 1;
  TopLevelContext = NtfsGetTopLevelContextEx((bool *)&v23);
  if ( !TopLevelContext || v23 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v23 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
    {
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, a5, IoStatus);
      v24 = 1;
      return v9;
    }
    v25[0] = 0;
    v23 = 0;
    v27 = (_SLIST_ENTRY **)&v33;
    v11 = v6 + FileOffset->QuadPart;
    v31 = FileObject[3];
    v12 = v31;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, &v27);
    v13 = v27;
    NtfsSetIrpContextVcb((__int64)v27, *(_QWORD *)(*(_QWORD *)(v12 + 168) + 88LL));
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v12 + 16) )
    {
      v9 = 0;
LABEL_21:
      NtfsCleanupIrpContext((__int64)v13, 0, v14);
      KeLeaveCriticalRegion();
      return v9;
    }
    NtfsAcquirePagingResourceShared((__int64)v13, v12, 1u);
    v15 = *(_QWORD *)(v12 + 512);
    if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 64) + 4LL) & 1) != 0 || FileObject[5] != *(_QWORD *)(v12 + 272) + 16LL )
      goto LABEL_29;
    v29 = v12 + 104;
    if ( v11 > *(_QWORD *)(v12 + 40) )
    {
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
      v16 = 1;
      v23 = 1;
    }
    else
    {
      v29 = v12 + 104;
      v16 = v23;
    }
    for ( i = v16; ; i = 1 )
    {
      NtfsGetScbFileSizes(v12, v32, i);
      if ( v11 <= v32[2] )
        break;
      if ( v23 )
      {
        NtfsGetIoAtEof((__int64)v13, v12, FileOffseta->QuadPart, v6, 1, v25);
        break;
      }
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
      v23 = 1;
    }
    if ( v23 )
      FsRtlReleaseHeaderMutex(v29, v12 + 144);
    if ( FileObject[6]
      && (v18 = *(_BYTE *)(v12 + 5)) != 0
      && (v18 != 2
       || NtfsFastIoCheckIfPossibleInternal((__int64)v13, (_FILE_OBJECT *)FileObject, FileOffseta, v6, v28, 1)) )
    {
      v19 = *(_QWORD *)(v12 + 32);
      v20 = v11 <= v19;
      v21 = FileOffseta;
      if ( !v20 )
      {
        if ( FileOffseta->QuadPart >= v19 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3867866LL);
          IoStatus->Status = -1073741807;
          IoStatus->Information = 0LL;
          v9 = v24;
          v13 = v27;
          goto LABEL_18;
        }
        LODWORD(v6) = v19 - FileOffseta->QuadPart;
      }
      IoSetTopLevelIrp((PIRP)4);
      IoStatus->Status = 0;
      v24 = 0;
      CcMdlRead((PFILE_OBJECT)FileObject, v21, v6, MdlChain, IoStatus);
      v24 = 1;
      *((_DWORD *)FileObject + 20) |= 0x80000u;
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
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 104));
    goto LABEL_21;
  }
  return 0;
}
