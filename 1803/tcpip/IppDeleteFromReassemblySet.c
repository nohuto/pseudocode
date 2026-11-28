/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C0169A28
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C0169690 (IppCheckReassemblyQuota.c)
 *     IppGroupFragments @ 0x1C0169D0C (IppGroupFragments.c)
 *     Ipv4pReassembleDatagram @ 0x1C0180598 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C0180B8C (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C018996C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C0189FAC (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteFragmentGroup @ 0x1C0169990 (IppDeleteFragmentGroup.c)
 *     IppDeleteReassembly @ 0x1C0169A58 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x1C016AF0C (IppRemoveFromReassemblySet.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, _DWORD *a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( a2[16] == 1 )
    IppDeleteReassembly(a2);
  else
    IppDeleteFragmentGroup(a2);
}
