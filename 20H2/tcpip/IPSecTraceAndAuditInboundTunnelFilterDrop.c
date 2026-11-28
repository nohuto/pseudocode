/*
 * XREFs of IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0243D40
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024204C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WPP_SF_sq @ 0x1C013317C (WPP_SF_sq.c)
 *     WfpErrorToNtStatus @ 0x1C014CAD8 (WfpErrorToNtStatus.c)
 *     IPSecAuditEvent @ 0x1C01868C4 (IPSecAuditEvent.c)
 *     IPSecLogWfpIncomingValues @ 0x1C02427F4 (IPSecLogWfpIncomingValues.c)
 */

void __fastcall IPSecTraceAndAuditInboundTunnelFilterDrop(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rcx
  __int128 *v9; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+34h] [rbp-24h]

  *(_QWORD *)((char *)&v11 + 4) = 0LL;
  HIDWORD(v11) = 0;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x24u,
      (__int64)&WPP_32bfe074625c3edacbbee4136707d69a_Traceguids,
      *(const char **)a2,
      a3);
  }
  IPSecLogWfpIncomingValues((__int64)v7, a1);
  if ( (unsigned int)WfpErrorToNtStatus(a4) == -1070202873 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(a2 + 8) == 6 )
    {
      v9 = *(__int128 **)(v8 + 16LL * *(unsigned int *)(a2 + 12) + 8);
      v10 = 6;
      v11 = *v9;
    }
    else
    {
      LODWORD(v11) = *(_DWORD *)(v8 + 16LL * *(unsigned int *)(a2 + 12) + 8);
      v10 = 4;
    }
    IPSecAuditEvent(&v10, 0, 0x1363u);
  }
}
