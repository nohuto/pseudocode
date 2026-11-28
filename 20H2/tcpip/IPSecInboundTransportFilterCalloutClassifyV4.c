/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C0241D50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     WfpTlShimMarshalInTransportFields @ 0x1C0128EC0 (WfpTlShimMarshalInTransportFields.c)
 *     IPSecAuditEvent @ 0x1C01868C4 (IPSecAuditEvent.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0241BA8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecLogWfpIncomingValues @ 0x1C02427F4 (IPSecLogWfpIncomingValues.c)
 */

void __fastcall IPSecInboundTransportFilterCalloutClassifyV4(
        __int128 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  __int128 *v9; // rbx
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rax
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v14[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+68h] [rbp-98h]
  _BYTE v17[240]; // [rsp+70h] [rbp-90h] BYREF

  v12 = 0;
  v9 = a1;
  v13 = 0LL;
  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v17);
    DWORD1(v13) = 15;
    LOWORD(v13) = 12;
    v9 = &v13;
    *((_QWORD *)&v13 + 1) = v17;
  }
  IPSecInboundTransportFilterCalloutClassifyCommon(4, v9, a2, a3, a5, a7, &v12);
  if ( *a7 == 4097 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_32bfe074625c3edacbbee4136707d69a_Traceguids, a3);
    }
    IPSecLogWfpIncomingValues(v10, v9);
    if ( v12 )
    {
      v11 = *((_QWORD *)v9 + 1);
      v15 = 0LL;
      v16 = 0;
      v14[0] = 4;
      v14[1] = *(_DWORD *)(v11 + 40);
      IPSecAuditEvent(v14, 0, 0x1363u);
    }
  }
}
