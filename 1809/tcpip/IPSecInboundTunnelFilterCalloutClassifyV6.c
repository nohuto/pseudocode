/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x1C023F540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     WfpTlShimMarshalInTransportFields @ 0x1C015586C (WfpTlShimMarshalInTransportFields.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C023F0CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 */

__int16 __fastcall IPSecInboundTunnelFilterCalloutClassifyV6(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  __int16 v10; // [rsp+50h] [rbp-128h] BYREF
  int v11; // [rsp+54h] [rbp-124h]
  _BYTE *v12; // [rsp+58h] [rbp-120h]
  _BYTE v13[240]; // [rsp+60h] [rbp-118h] BYREF

  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v13);
    v11 = 15;
    v10 = 14;
    a1 = &v10;
    v12 = v13;
  }
  return IPSecInboundTunnelFilterCalloutClassifyCommon(
           6u,
           (__int64)a1,
           a2,
           (__int64)&off_1C01C7E00,
           a3,
           a5,
           0LL,
           0LL,
           a7);
}
