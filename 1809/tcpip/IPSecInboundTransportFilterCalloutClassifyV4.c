/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C023EDD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     WfpTlShimMarshalInTransportFields @ 0x1C015586C (WfpTlShimMarshalInTransportFields.c)
 *     IPSecAuditEvent @ 0x1C019EDA4 (IPSecAuditEvent.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C023EC28 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecLogWfpIncomingValues @ 0x1C023F820 (IPSecLogWfpIncomingValues.c)
 */

void __fastcall IPSecInboundTransportFilterCalloutClassifyV4(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  __int16 *v9; // rbx
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rax
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+58h] [rbp-A8h]
  __int16 v15; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+64h] [rbp-9Ch]
  _BYTE *v17; // [rsp+68h] [rbp-98h]
  _BYTE v18[240]; // [rsp+70h] [rbp-90h] BYREF

  v12 = 0;
  v9 = a1;
  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v18);
    v16 = 15;
    v15 = 12;
    v9 = &v15;
    v17 = v18;
  }
  IPSecInboundTransportFilterCalloutClassifyCommon(4u, v9, a2, a3, a5, a7, &v12);
  if ( *a7 == 4097 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_60393807aed038b4bc3c3ada5d8e5f21_Traceguids, a3);
    }
    IPSecLogWfpIncomingValues(v10, v9);
    if ( v12 )
    {
      v13[0] = 0LL;
      v13[1] = 0LL;
      v14 = 0;
      v11 = *((_QWORD *)v9 + 1);
      LODWORD(v13[0]) = 4;
      HIDWORD(v13[0]) = *(_DWORD *)(v11 + 40);
      IPSecAuditEvent(v13, 0, 0x1363u);
    }
  }
}
