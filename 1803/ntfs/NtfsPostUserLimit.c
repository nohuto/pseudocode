/*
 * XREFs of NtfsPostUserLimit @ 0x1C01DD578
 * Callers:
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostUserLimit(__int64 a1, __int64 a2, __int64 a3)
{
  struct _FAST_MUTEX *v6; // rdi
  int v7; // eax

  v6 = (struct _FAST_MUTEX *)(a2 + 4552);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
  v7 = *(_DWORD *)(a3 + 8);
  if ( (v7 & 1) != 0 )
  {
    KeReleaseGuardedMutex(v6);
  }
  else
  {
    *(_DWORD *)(a3 + 8) = v7 | 1;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 12));
    KeReleaseGuardedMutex(v6);
    NtfsPostSpecial(a1, a2, (__int64 (__fastcall *)(int))NtfsMarkUserLimit, (_SLIST_ENTRY **)a3, 16);
  }
}
