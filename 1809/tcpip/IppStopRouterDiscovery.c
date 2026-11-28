/*
 * XREFs of IppStopRouterDiscovery @ 0x1C018AA78
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A4074 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv4pUnAddressInterface @ 0x1C01A3620 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C01A8BE0 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x1C00A63A4 (IppScheduleActiveReferenceProcessing.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

_DWORD *__fastcall IppStopRouterDiscovery(__int64 a1)
{
  __int64 *i; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_2393b3a037723d82c3f131c0b16f7bb6_Traceguids,
      *(_DWORD *)(a1 + 8));
  }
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
  return IppScheduleActiveReferenceProcessing(a1, 0LL, 1, 1, 2);
}
