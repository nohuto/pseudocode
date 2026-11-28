/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C0177AF4
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C01776A0 (IppCheckReassemblyQuota.c)
 *     IppGroupFragments @ 0x1C0177E38 (IppGroupFragments.c)
 *     IppReassemblyFindLocation @ 0x1C0178F10 (IppReassemblyFindLocation.c)
 *     Ipv4pReassembleDatagram @ 0x1C01913E8 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C0191B08 (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C019A4FC (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C019AC68 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteFragmentGroup @ 0x1C0177A28 (IppDeleteFragmentGroup.c)
 *     IppDeleteReassembly @ 0x1C0177B24 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x1C0179520 (IppRemoveFromReassemblySet.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, _DWORD *a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( a2[16] == 1 )
    IppDeleteReassembly(a2);
  else
    IppDeleteFragmentGroup(a2);
}
