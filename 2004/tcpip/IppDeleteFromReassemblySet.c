/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C0176D10
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C01768C0 (IppCheckReassemblyQuota.c)
 *     IppGroupFragments @ 0x1C0177048 (IppGroupFragments.c)
 *     IppReassemblyFindLocation @ 0x1C0178120 (IppReassemblyFindLocation.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190608 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C0190D18 (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C019974C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C0199E98 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteFragmentGroup @ 0x1C0176C44 (IppDeleteFragmentGroup.c)
 *     IppDeleteReassembly @ 0x1C0176D40 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x1C0178730 (IppRemoveFromReassemblySet.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, _DWORD *a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( a2[16] == 1 )
    IppDeleteReassembly(a2);
  else
    IppDeleteFragmentGroup(a2);
}
