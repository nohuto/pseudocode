/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C02430C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     WfpTlShimMarshalInTransportFields @ 0x1C0156BE0 (WfpTlShimMarshalInTransportFields.c)
 *     IPSecAuditEvent @ 0x1C019FF34 (IPSecAuditEvent.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0242DC0 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecLogWfpIncomingValues @ 0x1C02439DC (IPSecLogWfpIncomingValues.c)
 */

void __fastcall IPSecInboundTransportFilterCalloutClassifyV6(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  __int64 *v9; // rbx
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rax
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE *v14; // [rsp+50h] [rbp-B0h]
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+5Ch] [rbp-A4h]
  _BYTE v17[240]; // [rsp+70h] [rbp-90h] BYREF

  v12 = 0;
  v13 = 0LL;
  v9 = a1;
  v14 = 0LL;
  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v17);
    HIDWORD(v13) = 15;
    LOWORD(v13) = 14;
    v9 = &v13;
    v14 = v17;
  }
  IPSecInboundTransportFilterCalloutClassifyCommon(6, v9, a2, a3, a5, a7, &v12);
  if ( *a7 == 4097 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_ceccc09071c93ea36df6c96469d537d7_Traceguids, a3);
    }
    IPSecLogWfpIncomingValues(v10, v9);
    if ( v12 )
    {
      v11 = v9[1];
      v15 = 6;
      v16 = *(_OWORD *)*(_QWORD *)(v11 + 40);
      IPSecAuditEvent(&v15, 0, 0x1363u);
    }
  }
}
