/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x1C02424C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     WfpTlShimMarshalInTransportFields @ 0x1C0128EC0 (WfpTlShimMarshalInTransportFields.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024204C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 */

__int16 __fastcall IPSecInboundTunnelFilterCalloutClassifyV6(
        __int128 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  __int128 v10; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v11[240]; // [rsp+60h] [rbp-118h] BYREF

  v10 = 0LL;
  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v11);
    DWORD1(v10) = 15;
    LOWORD(v10) = 14;
    a1 = &v10;
    *((_QWORD *)&v10 + 1) = v11;
  }
  return IPSecInboundTunnelFilterCalloutClassifyCommon(
           6u,
           (__int64)a1,
           a2,
           (__int64)&off_1C01C9CA0,
           a3,
           a5,
           0LL,
           0LL,
           a7);
}
