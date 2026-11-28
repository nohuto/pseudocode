/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C0192AE4
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00D10A4 (Ipv4pReceiveFragment.c)
 *     IppCheckReassemblyQuota @ 0x1C00D1FEC (IppCheckReassemblyQuota.c)
 *     Ipv4pReassembleDatagram @ 0x1C00D207C (Ipv4pReassembleDatagram.c)
 *     IppGroupFragments @ 0x1C0192D78 (IppGroupFragments.c)
 *     Ipv6pReassembleDatagram @ 0x1C01A93E8 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01A9A7C (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppRemoveFromReassemblySet @ 0x1C00D2534 (IppRemoveFromReassemblySet.c)
 *     IppDeleteReassembly @ 0x1C00DFFE0 (IppDeleteReassembly.c)
 *     IppDeleteFragmentGroup @ 0x1C0192A2C (IppDeleteFragmentGroup.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, __int64 a2, KIRQL a3)
{
  IppRemoveFromReassemblySet(a1, a2, a3);
  if ( *(_DWORD *)(a2 + 64) == 1 )
    IppDeleteReassembly((_QWORD *)a2);
  else
    IppDeleteFragmentGroup((PVOID)a2);
}
