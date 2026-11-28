/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C0194168
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00C77E8 (Ipv4pReceiveFragment.c)
 *     IppReassemblyFindLocation @ 0x1C00C7DC0 (IppReassemblyFindLocation.c)
 *     IppCheckReassemblyQuota @ 0x1C00C819C (IppCheckReassemblyQuota.c)
 *     Ipv4pReassembleDatagram @ 0x1C00C822C (Ipv4pReassembleDatagram.c)
 *     IppGroupFragments @ 0x1C01943F8 (IppGroupFragments.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC12C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC7C8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppRemoveFromReassemblySet @ 0x1C00C84CC (IppRemoveFromReassemblySet.c)
 *     IppDeleteReassembly @ 0x1C00D1860 (IppDeleteReassembly.c)
 *     IppDeleteFragmentGroup @ 0x1C019409C (IppDeleteFragmentGroup.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, __int64 a2, KIRQL a3)
{
  IppRemoveFromReassemblySet(a1, a2, a3);
  if ( *(_DWORD *)(a2 + 64) == 1 )
    IppDeleteReassembly((_QWORD *)a2);
  else
    IppDeleteFragmentGroup((PVOID)a2);
}
