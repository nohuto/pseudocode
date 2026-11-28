/*
 * XREFs of IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0184C0C
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C023C478 (IPSecDeleteInboundSa.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C024C918 (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C024CBD4 (IPSecUpdateInboundSaV6.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     IPSecClearSaOnInboundTrafficHash @ 0x1C023C20C (IPSecClearSaOnInboundTrafficHash.c)
 *     IPSecGetSaTrafficHashEntry @ 0x1C023D034 (IPSecGetSaTrafficHashEntry.c)
 *     IPSecIsSaOnInboundTrafficHash @ 0x1C023D214 (IPSecIsSaOnInboundTrafficHash.c)
 *     IPSecDeleteFromHashTable @ 0x1C0246280 (IPSecDeleteFromHashTable.c)
 */

__int64 __fastcall IPSecRemoveInboundSaFromTrafficIndex(__int64 a1)
{
  __int64 result; // rax
  __int64 SaTrafficHashEntry; // rax

  result = IPSecIsSaOnInboundTrafficHash();
  if ( (_DWORD)result )
  {
    SaTrafficHashEntry = IPSecGetSaTrafficHashEntry();
    IPSecDeleteFromHashTable(SaTrafficHashEntry);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    return IPSecClearSaOnInboundTrafficHash(a1);
  }
  return result;
}
