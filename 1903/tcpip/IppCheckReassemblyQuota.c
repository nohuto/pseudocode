/*
 * XREFs of IppCheckReassemblyQuota @ 0x1C00C819C
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00C77E8 (Ipv4pReceiveFragment.c)
 *     IppGroupFragments @ 0x1C01943F8 (IppGroupFragments.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC7C8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteFromReassemblySet @ 0x1C0194168 (IppDeleteFromReassemblySet.c)
 *     IppFindBestDropCandidateInSet @ 0x1C0194198 (IppFindBestDropCandidateInSet.c)
 */

void __fastcall IppCheckReassemblyQuota(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  unsigned int v4; // esi
  bool v7; // bp
  __int64 v8; // rdx
  int v9; // ett
  __int64 BestDropCandidateInSet; // rax
  __int64 v11; // r8

  v4 = *((_DWORD *)SpinLock + 27) >> 1;
  v7 = 0;
  KeAcquireSpinLockAtDpcLevel(SpinLock + 12);
  if ( *((_DWORD *)SpinLock + 26) > v4 )
  {
    do
    {
      v8 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v9 = IppRandomValue;
    }
    while ( v9 != _InterlockedCompareExchange(&IppRandomValue, v8, IppRandomValue) );
    v7 = ((unsigned __int64)v4 * v8) >> 32 < *((_DWORD *)SpinLock + 26) - v4;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock + 12);
  if ( v7 )
  {
    BestDropCandidateInSet = IppFindBestDropCandidateInSet(SpinLock);
    if ( BestDropCandidateInSet )
    {
      LOBYTE(v11) = a3;
      IppDeleteFromReassemblySet(SpinLock, BestDropCandidateInSet, v11);
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), a3);
  }
}
