/*
 * XREFs of NtfsPostUserLimit @ 0x1C0211B88
 * Callers:
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x1C017A648 (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostUserLimit(__int64 a1, __int64 a2, __int64 a3)
{
  struct _FAST_MUTEX *v6; // rdi
  int v7; // eax

  v6 = (struct _FAST_MUTEX *)(a2 + 4560);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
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
    NtfsPostSpecial(a1, a2, (__int64 (__fastcall *)(int))NtfsMarkUserLimit, (_QWORD *)a3, 16);
  }
}
