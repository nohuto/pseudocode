/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0242EC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C0128F0C (WfpTlShimMarshalOutTransportFields.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C0183458 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0184B30 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecLogWfpIncomingValues @ 0x1C02427F4 (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0242BE8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyV6(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        int *a7)
{
  int SecurityRealmIdFromInFixedValues; // eax
  int *result; // rax
  PDEVICE_OBJECT v12; // rcx
  _SLIST_ENTRY *v13; // [rsp+30h] [rbp-198h]
  __int128 v14; // [rsp+40h] [rbp-188h] BYREF
  _BYTE v15[64]; // [rsp+50h] [rbp-178h] BYREF
  _BYTE v16[256]; // [rsp+90h] [rbp-138h] BYREF

  memset(v15, 0, sizeof(v15));
  v14 = 0LL;
  if ( !a1 )
  {
    WfpTlShimMarshalOutTransportFields(*(_QWORD *)(a2 + 8), (__int64)v16);
    DWORD1(v14) = 16;
    LOWORD(v14) = 18;
    a1 = (__int16 *)&v14;
    *((_QWORD *)&v14 + 1) = v16;
  }
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v15);
  SecurityRealmIdFromInFixedValues = IPSecGetSecurityRealmIdFromInFixedValues(a1);
  result = IPSecOutboundTransportFilterCalloutClassifyCommon(
             v15,
             SecurityRealmIdFromInFixedValues,
             a3,
             *a5,
             (__int64)a5,
             a2,
             v13,
             a7);
  if ( *a7 == 4097 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_32bfe074625c3edacbbee4136707d69a_Traceguids, a3);
    }
    return (int *)IPSecLogWfpIncomingValues((__int64)v12, (__int64)a1);
  }
  return result;
}
