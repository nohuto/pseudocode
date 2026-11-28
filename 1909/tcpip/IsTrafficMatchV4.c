/*
 * XREFs of IsTrafficMatchV4 @ 0x1C0252EDC
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C019D2D8 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0245298 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecNsConnHostInfoLookupComparisonCallback @ 0x1C0247080 (IPSecNsConnHostInfoLookupComparisonCallback.c)
 *     IPSecNsConnWireInfoLookupComparisonCallback @ 0x1C02471D0 (IPSecNsConnWireInfoLookupComparisonCallback.c)
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0252CB8 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0252DFC (IPSecSATrafficLookupComparisonCallbackV4.c)
 * Callees:
 *     WPP_SF_lll @ 0x1C00D6D00 (WPP_SF_lll.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WPP_SF_dddd @ 0x1C01A08E0 (WPP_SF_dddd.c)
 */

__int64 __fastcall IsTrafficMatchV4(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6)
{
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int16 v14; // r9
  __int16 v15; // dx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( a6 && (*(_DWORD *)(a6 + 188) & 4) == 0 && *(_DWORD *)(a1 + 8) != *(_DWORD *)(a2 + 8) )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v11 = 11;
LABEL_24:
    WPP_SF_(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_767fd2dc0f4b382ca1ad0f75c63f69f0_Traceguids);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 4) != *(_DWORD *)(a2 + 4) )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v11 = 12;
    goto LABEL_24;
  }
  v12 = *(_QWORD *)(a1 + 40);
  if ( v12 )
  {
    v13 = *(_QWORD *)(a2 + 40);
    if ( v13 )
    {
      if ( v12 != v13 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          return 0LL;
        }
        v11 = 13;
        goto LABEL_24;
      }
    }
  }
  if ( !a4 )
  {
    v14 = *(_WORD *)(a1 + 12);
    v15 = *(_WORD *)(a2 + 12);
    if ( (v14 != v15 || *(_WORD *)(a1 + 14) != *(_WORD *)(a2 + 14))
      && (*(_WORD *)(a2 + 14) || v15 || (!a3 || *(_WORD *)(a1 + 14) != 4500) && !a5 || v14 != 4500) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_dddd(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      return 0LL;
    }
  }
  return 1LL;
}
