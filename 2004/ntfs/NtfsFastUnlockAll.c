/*
 * XREFs of NtfsFastUnlockAll @ 0x1C0230580
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireResourceShared @ 0x1C00071DC (NtfsAcquireResourceShared.c)
 *     NtfsSetIrpContextVcb @ 0x1C00170B4 (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017C18 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsCreateFileLock @ 0x1C0103B5C (NtfsCreateFileLock.c)
 */

char __fastcall NtfsFastUnlockAll(_FILE_OBJECT *FileObject, struct _KPROCESS *a2, __int64 a3)
{
  __int64 v5; // rax
  char v6; // si
  __int64 v7; // rbx
  __int64 v9; // r14
  char v10; // di
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  _BYTE *v15; // [rsp+20h] [rbp-258h] BYREF
  PEPROCESS ProcessId; // [rsp+28h] [rbp-250h]
  __int64 v17; // [rsp+30h] [rbp-248h]
  _BYTE v18[496]; // [rsp+40h] [rbp-238h] BYREF

  ProcessId = a2;
  memset(v18, 0, sizeof(v18));
  v15 = v18;
  *(_QWORD *)(a3 + 8) = 0LL;
  v5 = *((_QWORD *)FileObject + 4);
  v6 = 2;
  if ( v5 && *(_BYTE *)(v5 + 88) == 2 )
    v7 = *((_QWORD *)FileObject + 3);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v17 = *(_QWORD *)(v7 + 168);
    v9 = v17;
    KeEnterCriticalRegion();
    memset(v18, 0, sizeof(v18));
    v10 = 1;
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v15);
    NtfsSetIrpContextVcb((__int64)v15, *(_QWORD *)(v9 + 96));
    if ( *(_QWORD *)(v7 + 552) )
      NtfsAcquireResourceShared(v11, v9, 1u);
    else
      NtfsAcquireResourceExclusive(v11, v9, 1u);
    if ( FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) && (*(_QWORD *)(v7 + 552) || NtfsCreateFileLock(v7, 0)) )
    {
      *(_DWORD *)a3 = FsRtlFastUnlockAll(*(PFILE_LOCK *)(v7 + 552), FileObject, ProcessId, 0LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v7 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
      {
        if ( !*(_DWORD *)(v7 + 436) )
        {
          v12 = *(_QWORD *)(v7 + 552);
          if ( !v12 || !*(_BYTE *)(v12 + 16) )
          {
            v13 = *(_QWORD *)(v7 + 176);
            if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0
              && (*(_DWORD *)(v7 + 496) & 0x4000000) == 0
              && !*(_QWORD *)(v7 + 512)
              && !*(_QWORD *)(v13 + 40) )
            {
              v6 = 1;
            }
          }
        }
      }
      else
      {
        v6 = 0;
      }
      *(_BYTE *)(v7 + 5) = v6;
    }
    else
    {
      v10 = 0;
    }
    if ( *(_WORD *)v9 == 1794 )
      v14 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
    else
      v14 = *(struct _ERESOURCE **)(v9 + 8);
    ExReleaseResourceLite(v14);
    NtfsCleanupIrpContext((__int64)v15, 0);
    KeLeaveCriticalRegion();
    return v10;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1376816LL);
    *(_DWORD *)a3 = -1073741811;
    return 1;
  }
}
