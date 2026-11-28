/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C021DA90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     WfpTlShimMarshalInTransportFields @ 0x1C01217B4 (WfpTlShimMarshalInTransportFields.c)
 *     IPSecAuditEvent @ 0x1C0178208 (IPSecAuditEvent.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C021D78C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecLogWfpIncomingValues @ 0x1C021E3CC (IPSecLogWfpIncomingValues.c)
 */

void __fastcall IPSecInboundTransportFilterCalloutClassifyV6(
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
  _QWORD v13[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v14; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+64h] [rbp-9Ch]
  _BYTE *v16; // [rsp+68h] [rbp-98h]
  _BYTE v17[240]; // [rsp+70h] [rbp-90h] BYREF

  v12 = 0;
  v9 = a1;
  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v17);
    v15 = 15;
    v14 = 14;
    v9 = &v14;
    v16 = v17;
  }
  IPSecInboundTransportFilterCalloutClassifyCommon(6u, v9, a2, a3, a5, a7, &v12);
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
      v13[0] = 0LL;
      v11 = *((_QWORD *)v9 + 1);
      LODWORD(v13[0]) = 6;
      *(_OWORD *)((char *)v13 + 4) = *(_OWORD *)*(_QWORD *)(v11 + 40);
      IPSecAuditEvent(v13, 0, 0x1363u);
    }
  }
}
