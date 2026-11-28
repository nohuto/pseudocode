/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0240D90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WPP_SF_q @ 0x1C00F5738 (WPP_SF_q.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C01283FC (WfpTlShimMarshalOutTransportFields.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C0182618 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0183CF0 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecLogWfpIncomingValues @ 0x1C02407F4 (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0240BE8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyV4(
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
    LOWORD(v14) = 16;
    a1 = (__int16 *)&v14;
    DWORD1(v14) = 16;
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
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_32bfe074625c3edacbbee4136707d69a_Traceguids, a3);
    }
    return (int *)IPSecLogWfpIncomingValues((__int64)v12, (__int64)a1);
  }
  return result;
}
