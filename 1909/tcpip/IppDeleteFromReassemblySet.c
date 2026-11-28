/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C0193B58
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00C9EA8 (Ipv4pReceiveFragment.c)
 *     IppReassemblyFindLocation @ 0x1C00CA498 (IppReassemblyFindLocation.c)
 *     IppCheckReassemblyQuota @ 0x1C00CA874 (IppCheckReassemblyQuota.c)
 *     Ipv4pReassembleDatagram @ 0x1C00CA904 (Ipv4pReassembleDatagram.c)
 *     IppGroupFragments @ 0x1C0193DE8 (IppGroupFragments.c)
 *     Ipv6pReassembleDatagram @ 0x1C01ABB2C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC268 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppRemoveFromReassemblySet @ 0x1C00CAE24 (IppRemoveFromReassemblySet.c)
 *     IppDeleteReassembly @ 0x1C00D41B0 (IppDeleteReassembly.c)
 *     IppDeleteFragmentGroup @ 0x1C0193A8C (IppDeleteFragmentGroup.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, __int64 a2, KIRQL a3)
{
  IppRemoveFromReassemblySet(a1, a2, a3);
  if ( *(_DWORD *)(a2 + 64) == 1 )
    IppDeleteReassembly((_QWORD *)a2);
  else
    IppDeleteFragmentGroup((PVOID)a2);
}
