/*
 * XREFs of IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0240D30
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C023F0CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WPP_SF_sq @ 0x1C015E0D0 (WPP_SF_sq.c)
 *     WfpErrorToNtStatus @ 0x1C0174EAC (WfpErrorToNtStatus.c)
 *     IPSecAuditEvent @ 0x1C019EDA4 (IPSecAuditEvent.c)
 *     IPSecLogWfpIncomingValues @ 0x1C023F820 (IPSecLogWfpIncomingValues.c)
 */

void __fastcall IPSecTraceAndAuditInboundTunnelFilterDrop(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rcx
  _OWORD *v9; // rax
  _DWORD v10[10]; // [rsp+30h] [rbp-28h] BYREF

  memset(v10, 0, 20);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x24u,
      (__int64)&WPP_60393807aed038b4bc3c3ada5d8e5f21_Traceguids,
      *(const char **)a2,
      a3);
  }
  IPSecLogWfpIncomingValues((__int64)v7, a1);
  if ( (unsigned int)WfpErrorToNtStatus(a4) == -1070202873 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(a2 + 8) == 6 )
    {
      v9 = *(_OWORD **)(v8 + 16LL * *(unsigned int *)(a2 + 12) + 8);
      v10[0] = 6;
      *(_OWORD *)&v10[1] = *v9;
    }
    else
    {
      v10[1] = *(_DWORD *)(v8 + 16LL * *(unsigned int *)(a2 + 12) + 8);
      v10[0] = 4;
    }
    IPSecAuditEvent(v10, 0, 0x1363u);
  }
}
