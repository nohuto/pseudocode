/*
 * XREFs of IPsecVerifyPerConnectionThrottle @ 0x1C02189C0
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C02180A0 (IPsecHandleSALookupFailure.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C021F2F8 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0077A90 (WfpGetTickCount.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 */

__int64 __fastcall IPsecVerifyPerConnectionThrottle(__int64 a1)
{
  unsigned __int64 TickCount; // rax
  __int64 v3; // r8

  if ( !a1 )
    return 1LL;
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 152), 0LL);
  TickCount = WfpGetTickCount();
  if ( TickCount - v3 >= 0x7D0 )
    return 1LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_9a8b887a08af3ec8a8896d3e4c41cd1a_Traceguids);
  }
  return 0LL;
}
