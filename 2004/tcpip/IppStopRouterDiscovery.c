/*
 * XREFs of IppStopRouterDiscovery @ 0x1C016D2D0
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0084F54 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv4pUnAddressInterface @ 0x1C018F3F0 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C0198B80 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x1C0080C3C (IppScheduleActiveReferenceProcessing.c)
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
