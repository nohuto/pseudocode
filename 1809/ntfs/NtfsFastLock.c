/*
 * XREFs of NtfsFastLock @ 0x1C0123B40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C0123ED4 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastLock(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        PIO_STATUS_BLOCK Iosb)
{
  char v8; // r15
  char v9; // r12
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // r13
  char v13; // di
  __int64 v14; // rax
  _SLIST_ENTRY **v15; // rsi
  BOOLEAN v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdx
  char v20; // [rsp+60h] [rbp-258h]
  char v21; // [rsp+61h] [rbp-257h]
  BOOLEAN v22; // [rsp+62h] [rbp-256h]
  char v23; // [rsp+63h] [rbp-255h]
  _SLIST_ENTRY **v24[2]; // [rsp+68h] [rbp-250h] BYREF
  PEPROCESS ProcessId; // [rsp+78h] [rbp-240h]
  PLARGE_INTEGER Length; // [rsp+80h] [rbp-238h]
  PLARGE_INTEGER FileOffset; // [rsp+88h] [rbp-230h]
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-228h]
  __int64 v29; // [rsp+98h] [rbp-220h]
  char v30; // [rsp+A0h] [rbp-218h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  FileObject = a1;
  v24[0] = (_SLIST_ENTRY **)&v30;
  v23 = 0;
  v8 = 0;
  v21 = 0;
  v9 = 0;
  v20 = 0;
  v10 = *((_QWORD *)a1 + 4);
  if ( v10 && *(_BYTE *)(v10 + 88) == 2 )
    v11 = *((_QWORD *)a1 + 3);
  else
    v11 = 0LL;
  v24[1] = (_SLIST_ENTRY **)v11;
  if ( v11 )
  {
    v29 = *(_QWORD *)(v11 + 168);
    v12 = v29;
    KeEnterCriticalRegion();
    v13 = 1;
    NtfsInitializeIrpContext(0LL, 1, 1, v24);
    v14 = *(_QWORD *)(v12 + 96);
    v15 = v24[0];
    v24[0][8] = (_SLIST_ENTRY *)v14;
    if ( v14 && (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
      *((_DWORD *)v15 + 3) |= 0x100000u;
    else
      *((_DWORD *)v15 + 3) &= ~0x100000u;
    if ( *(_QWORD *)(v11 + 552) )
    {
      NtfsAcquireSharedFcb((__int64)v15, v12, v11, 1);
      v8 = 1;
      v21 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb((__int64)v15, v12, v11, 1);
      v23 = 1;
    }
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 || (*(_DWORD *)(v11 + 496) & 0x40) != 0 )
    {
      v16 = 0;
      v22 = 0;
    }
    else
    {
      if ( (!*(_QWORD *)(v11 + 88) || FsRtlOplockIsFastIoPossible((POPLOCK)(v11 + 88)))
        && (*(_QWORD *)(v11 + 552) || (unsigned __int8)NtfsCreateFileLock(v11, 0LL)) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v11 + 552) + 88LL), 1u);
        v20 = 1;
        v8 = v21;
        v15 = v24[0];
        if ( v21 )
        {
          NtfsReleaseFcbEx((__int64)v24[0], v12, 0);
          v8 = 0;
          v21 = 0;
        }
        v16 = FsRtlPrivateLock(
                *(PFILE_LOCK *)(v11 + 552),
                FileObject,
                FileOffset,
                Length,
                ProcessId,
                Key,
                FailImmediately,
                ExclusiveLock,
                Iosb,
                0LL,
                0LL,
                0);
        v22 = v16;
        if ( v16 && *(_BYTE *)(v11 + 5) == 1 )
        {
          FsRtlAcquireHeaderMutex(v11 + 104, v11 + 144);
          if ( (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v11 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v11 + 88)) )
          {
            if ( *(_DWORD *)(v11 + 436)
              || (v17 = *(_QWORD *)(v11 + 552)) != 0 && *(_BYTE *)(v17 + 16)
              || (v18 = *(_QWORD *)(v11 + 176),
                  (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v11 + 496) & 0x4000000) != 0)
              || *(_QWORD *)(v11 + 512)
              || *(_QWORD *)(v18 + 40) )
            {
              v13 = 2;
            }
          }
          else
          {
            v13 = 0;
          }
          *(_BYTE *)(v11 + 5) = v13;
          FsRtlReleaseHeaderMutex(v11 + 104, v11 + 144);
        }
      }
      else
      {
        v16 = 0;
        v22 = 0;
      }
      v9 = v20;
    }
    if ( v9 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 552) + 88LL));
      v15 = v24[0];
      v8 = v21;
      v16 = v22;
    }
    if ( v23 || v8 )
      NtfsReleaseFcbEx((__int64)v15, v12, 0);
    NtfsCleanupIrpContext((__int64)v15, 0);
    KeLeaveCriticalRegion();
    return v16;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1376469LL);
    Iosb->Status = -1073741811;
    Iosb->Information = 0LL;
    return 1;
  }
}
