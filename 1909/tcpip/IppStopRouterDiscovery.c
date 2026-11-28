/*
 * XREFs of IppStopRouterDiscovery @ 0x1C018BD0C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0098C44 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv4pUnAddressInterface @ 0x1C01A4A80 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C01AB280 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x1C009A238 (IppScheduleActiveReferenceProcessing.c)
 */

_DWORD *__fastcall IppStopRouterDiscovery(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *i; // rax

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
  {
    *(_DWORD *)(a1 + 484) = 0;
    *(_DWORD *)(a1 + 480) = 0;
  }
  else
  {
    for ( i = *(__int64 **)(a1 + 464); i != (__int64 *)(a1 + 464); i = (__int64 *)*i )
    {
      *((_DWORD *)i + 5) = 0;
      *((_DWORD *)i + 4) = 0;
    }
  }
  LOBYTE(a3) = 1;
  return IppScheduleActiveReferenceProcessing(a1, 0LL, a3, 1, 2);
}
