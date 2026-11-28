/*
 * XREFs of NtfsFastLock @ 0x1C01123E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCreateFileLock @ 0x1C0112748 (NtfsCreateFileLock.c)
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
  _DWORD *v16; // r8
  BOOLEAN v17; // r14
  __int64 v18; // rax
  __int64 v19; // rdx
  char v21; // [rsp+60h] [rbp-258h]
  char v22; // [rsp+61h] [rbp-257h]
  BOOLEAN v23; // [rsp+62h] [rbp-256h]
  char v24; // [rsp+63h] [rbp-255h]
  _SLIST_ENTRY **v25[2]; // [rsp+68h] [rbp-250h] BYREF
  PEPROCESS ProcessId; // [rsp+78h] [rbp-240h]
  PLARGE_INTEGER Length; // [rsp+80h] [rbp-238h]
  PLARGE_INTEGER FileOffset; // [rsp+88h] [rbp-230h]
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-228h]
  __int64 v30; // [rsp+98h] [rbp-220h]
  char v31; // [rsp+A0h] [rbp-218h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  FileObject = a1;
  v25[0] = (_SLIST_ENTRY **)&v31;
  v24 = 0;
  v8 = 0;
  v22 = 0;
  v9 = 0;
  v21 = 0;
  v10 = *((_QWORD *)a1 + 4);
  if ( v10 && *(_BYTE *)(v10 + 88) == 2 )
    v11 = *((_QWORD *)a1 + 3);
  else
    v11 = 0LL;
  v25[1] = (_SLIST_ENTRY **)v11;
  if ( v11 )
  {
    v30 = *(_QWORD *)(v11 + 168);
    v12 = v30;
    KeEnterCriticalRegion();
    v13 = 1;
    NtfsInitializeIrpContext(0LL, 1, 1, v25);
    v14 = *(_QWORD *)(v12 + 88);
    v15 = v25[0];
    v25[0][8] = (_SLIST_ENTRY *)v14;
    if ( v14 && (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
      *((_DWORD *)v15 + 3) |= 0x100000u;
    else
      *((_DWORD *)v15 + 3) &= ~0x100000u;
    if ( *(_QWORD *)(v11 + 552) )
    {
      NtfsAcquireSharedFcb((__int64)v15, v12, v11, 1);
      v8 = 1;
      v22 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb((__int64)v15, v12, v11, 1);
      v24 = 1;
    }
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 || (*(_DWORD *)(v11 + 496) & 0x40) != 0 )
    {
      v17 = 0;
      v23 = 0;
    }
    else
    {
      if ( (!*(_QWORD *)(v11 + 88) || FsRtlOplockIsFastIoPossible((POPLOCK)(v11 + 88)))
        && (*(_QWORD *)(v11 + 552) || (unsigned __int8)NtfsCreateFileLock(v11, 0LL)) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v11 + 552) + 88LL), 1u);
        v21 = 1;
        v8 = v22;
        v15 = v25[0];
        if ( v22 )
        {
          NtfsReleaseFcbEx((__int64)v25[0], v12, 0);
          v8 = 0;
          v22 = 0;
        }
        v17 = FsRtlPrivateLock(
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
        v23 = v17;
        if ( v17 && *(_BYTE *)(v11 + 5) == 1 )
        {
          FsRtlAcquireHeaderMutex(v11 + 104, v11 + 144);
          if ( (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v11 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v11 + 88)) )
          {
            if ( *(_DWORD *)(v11 + 436)
              || (v18 = *(_QWORD *)(v11 + 552)) != 0 && *(_BYTE *)(v18 + 16)
              || (v19 = *(_QWORD *)(v11 + 176),
                  (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v11 + 496) & 0x4000000) != 0)
              || *(_QWORD *)(v11 + 512)
              || *(_QWORD *)(v19 + 40) )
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
        v17 = 0;
        v23 = 0;
      }
      v9 = v21;
    }
    if ( v9 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 552) + 88LL));
      v15 = v25[0];
      v8 = v22;
      v17 = v23;
    }
    if ( v24 || v8 )
      NtfsReleaseFcbEx((__int64)v15, v12, 0);
    NtfsCleanupIrpContext((__int64)v15, 0, v16);
    KeLeaveCriticalRegion();
    return v17;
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
