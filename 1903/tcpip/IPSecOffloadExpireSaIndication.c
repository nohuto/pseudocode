/*
 * XREFs of IPSecOffloadExpireSaIndication @ 0x1C02474F8
 * Callers:
 *     IPSecExpireInboundSa @ 0x1C023FFC4 (IPSecExpireInboundSa.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01A0C14 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecClearSaOffload @ 0x1C024F7D4 (IPSecClearSaOffload.c)
 */

__int64 __fastcall IPSecOffloadExpireSaIndication(__int64 a1, __int64 a2)
{
  IPsecFindAndDeleteSaFromSaList(a1, a2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_28f4ea6107ab301c93ec17dd7b39b51b_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return IPSecClearSaOffload(a1, 4LL);
}
