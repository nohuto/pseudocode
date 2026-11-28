/*
 * XREFs of IpIpsProviderResolveNeighbor @ 0x1C018D900
 * Callers:
 *     <none>
 * Callees:
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x1C018D730 (IpIpsProviderQueryNextHopInformation.c)
 *     WPP_SF_Sd @ 0x1C01901DC (WPP_SF_Sd_ea_1C01901DC.c)
 */

__int64 __fastcall IpIpsProviderResolveNeighbor(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v6; // ebx

  if ( *a2 == 1701736521 )
  {
    v6 = 0;
    if ( IppResolveNeighbor((__int64)a2, 0LL, 0, 0) )
      IpIpsProviderQueryNextHopInformation(a1, (__int64)a2, a3);
    else
      return 259;
  }
  else
  {
    v6 = -1073741811;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 65, a3, a1 + 28, 13);
    }
  }
  return v6;
}
