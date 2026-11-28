/*
 * XREFs of IppStopRouterDiscovery @ 0x1C016E0A0
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BE04 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv4pUnAddressInterface @ 0x1C0190170 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C01998B0 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x1C0087F0C (IppScheduleActiveReferenceProcessing.c)
 */

_OWORD *__fastcall IppStopRouterDiscovery(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *i; // rax

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
  {
    *(_DWORD *)(a1 + 492) = 0;
    *(_DWORD *)(a1 + 488) = 0;
  }
  else
  {
    for ( i = *(__int64 **)(a1 + 472); i != (__int64 *)(a1 + 472); i = (__int64 *)*i )
    {
      *((_DWORD *)i + 5) = 0;
      *((_DWORD *)i + 4) = 0;
    }
  }
  LOBYTE(a3) = 1;
  return IppScheduleActiveReferenceProcessing(a1, 0LL, a3, 1, 2);
}
