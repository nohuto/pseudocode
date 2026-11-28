/*
 * XREFs of IppIncreaseReassemblySize @ 0x1C00CA40C
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00C9EA8 (Ipv4pReceiveFragment.c)
 *     IppGroupFragments @ 0x1C0193DE8 (IppGroupFragments.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC268 (Ipv6pReceiveFragment.c)
 * Callees:
 *     <none>
 */

void __fastcall IppIncreaseReassemblySize(__int64 a1, __int64 a2, int a3, int a4)
{
  *(_DWORD *)(a2 + 72) += a3;
  *(_DWORD *)(a2 + 80) += a4;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) += a3;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
