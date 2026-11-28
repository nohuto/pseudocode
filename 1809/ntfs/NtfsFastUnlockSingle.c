/*
 * XREFs of NtfsFastUnlockSingle @ 0x1C0124310
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C0123ED4 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastUnlockSingle(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        struct _KPROCESS *a4,
        ULONG Key,
        __int64 a6)
{
  __int64 v6; // rax
  char v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rsi
  char v10; // di
  __int64 v11; // rcx
  __int64 v12; // rax
  _SLIST_ENTRY **v13; // r15
  __int64 v14; // rax
  __int64 v15; // rcx
  struct _ERESOURCE *v17; // rcx
  char v18; // [rsp+40h] [rbp-258h]
  _SLIST_ENTRY **v19; // [rsp+48h] [rbp-250h] BYREF
  PEPROCESS ProcessId; // [rsp+50h] [rbp-248h]
  PLARGE_INTEGER Length; // [rsp+58h] [rbp-240h]
  LARGE_INTEGER *FileOffset; // [rsp+60h] [rbp-238h]
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp-230h]
  __int64 v24; // [rsp+70h] [rbp-228h]
  char v25; // [rsp+80h] [rbp-218h] BYREF

  ProcessId = a4;
  Length = a3;
  FileOffset = a2;
  FileObject = a1;
  v19 = (_SLIST_ENTRY **)&v25;
  v18 = 0;
  *(_QWORD *)(a6 + 8) = 0LL;
  v6 = *((_QWORD *)a1 + 4);
  v7 = 2;
  if ( v6 && *(_BYTE *)(v6 + 88) == 2 )
    v8 = *((_QWORD *)a1 + 3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v24 = *(_QWORD *)(v8 + 168);
    v9 = v24;
    KeEnterCriticalRegion();
    v10 = 1;
    NtfsInitializeIrpContext(0LL, 1, 1, &v19);
    v12 = *(_QWORD *)(v9 + 96);
    v13 = v19;
    v19[8] = (_SLIST_ENTRY *)v12;
    if ( v12 && (*(_DWORD *)(v12 + 24) & 0x20000) != 0 )
      *((_DWORD *)v13 + 3) |= 0x100000u;
    else
      *((_DWORD *)v13 + 3) &= ~0x100000u;
    if ( !*(_QWORD *)(v8 + 552) )
    {
      NtfsAcquireResourceExclusive(v11, v9, 1u);
      v18 = 1;
    }
    if ( (!*(_QWORD *)(v8 + 88) || FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)))
      && (*(_QWORD *)(v8 + 552) || NtfsCreateFileLock(v8, 0)) )
    {
      *(_DWORD *)a6 = FsRtlFastUnlockSingle(
                        *(PFILE_LOCK *)(v8 + 552),
                        FileObject,
                        FileOffset,
                        Length,
                        ProcessId,
                        Key,
                        0LL,
                        0);
      if ( !*(_BYTE *)(*(_QWORD *)(v8 + 552) + 16LL) && *(_BYTE *)(v8 + 5) != 1 )
      {
        FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
        if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v8 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
        {
          if ( !*(_DWORD *)(v8 + 436) )
          {
            v14 = *(_QWORD *)(v8 + 552);
            if ( !v14 || !*(_BYTE *)(v14 + 16) )
            {
              v15 = *(_QWORD *)(v8 + 176);
              if ( (*(_DWORD *)(v15 + 4) & 0x2000000) == 0
                && (*(_DWORD *)(v8 + 496) & 0x4000000) == 0
                && !*(_QWORD *)(v8 + 512)
                && !*(_QWORD *)(v15 + 40) )
              {
                v7 = 1;
              }
            }
          }
        }
        else
        {
          v7 = 0;
        }
        *(_BYTE *)(v8 + 5) = v7;
        FsRtlReleaseHeaderMutex(v8 + 104, v8 + 144);
      }
    }
    else
    {
      v10 = 0;
    }
    if ( v18 )
    {
      if ( *(_WORD *)v9 == 1794 )
        v17 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
      else
        v17 = *(struct _ERESOURCE **)(v9 + 8);
      ExReleaseResourceLite(v17);
    }
    NtfsCleanupIrpContext((__int64)v13, 0);
    KeLeaveCriticalRegion();
    return v10;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1376675LL);
    *(_DWORD *)a6 = -1073741811;
    return 1;
  }
}
