/*
 * XREFs of WPP_SF_iq @ 0x1C019C7EC
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0240E0C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_60393807aed038b4bc3c3ada5d8e5f21_Traceguids);
}
