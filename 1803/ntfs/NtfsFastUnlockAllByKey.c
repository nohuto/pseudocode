/*
 * XREFs of NtfsFastUnlockAllByKey @ 0x1C01D8940
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C0112748 (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastUnlockAllByKey(_FILE_OBJECT *FileObject, struct _KPROCESS *a2, ULONG a3, __int64 a4)
{
  __int64 v6; // rax
  char v7; // r14
  __int64 v8; // rbx
  __int64 v10; // rsi
  char v11; // di
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  struct _ERESOURCE *v15; // rcx
  _DWORD *v16; // r8
  _SLIST_ENTRY **v17; // [rsp+30h] [rbp-238h] BYREF
  ULONG Key; // [rsp+38h] [rbp-230h]
  PEPROCESS ProcessId; // [rsp+40h] [rbp-228h]
  __int64 v20; // [rsp+48h] [rbp-220h]
  char v21; // [rsp+50h] [rbp-218h] BYREF

  Key = a3;
  ProcessId = a2;
  v17 = (_SLIST_ENTRY **)&v21;
  *(_QWORD *)(a4 + 8) = 0LL;
  v6 = *((_QWORD *)FileObject + 4);
  v7 = 2;
  if ( v6 && *(_BYTE *)(v6 + 88) == 2 )
    v8 = *((_QWORD *)FileObject + 3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v20 = *(_QWORD *)(v8 + 168);
    v10 = v20;
    KeEnterCriticalRegion();
    v11 = 1;
    NtfsInitializeIrpContext(0LL, 1, 1, &v17);
    NtfsSetIrpContextVcb((__int64)v17, *(_QWORD *)(v10 + 88));
    if ( *(_QWORD *)(v8 + 552) )
      NtfsAcquireResourceShared(v12, v10, 1u);
    else
      NtfsAcquireResourceExclusive(v12, v10, 1u);
    if ( FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) && (*(_QWORD *)(v8 + 552) || NtfsCreateFileLock(v8, 0)) )
    {
      *(_DWORD *)a4 = FsRtlFastUnlockAllByKey(*(PFILE_LOCK *)(v8 + 552), FileObject, ProcessId, Key, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v8 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
      {
        if ( !*(_DWORD *)(v8 + 436) )
        {
          v13 = *(_QWORD *)(v8 + 552);
          if ( !v13 || !*(_BYTE *)(v13 + 16) )
          {
            v14 = *(_QWORD *)(v8 + 176);
            if ( (*(_DWORD *)(v14 + 4) & 0x2000000) == 0
              && (*(_DWORD *)(v8 + 496) & 0x4000000) == 0
              && !*(_QWORD *)(v8 + 512)
              && !*(_QWORD *)(v14 + 40) )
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
    }
    else
    {
      v11 = 0;
    }
    if ( *(_WORD *)v10 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 96) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(v10 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v17, 0, v16);
    KeLeaveCriticalRegion();
    return v11;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1376941LL);
    *(_DWORD *)a4 = -1073741811;
    return 1;
  }
}
