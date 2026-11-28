/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C023FC20
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C023FDC0 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C023FEF0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0174EAC (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     IpSecSetSecurityContext @ 0x1C0199300 (IpSecSetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C019CC8C (IPSecFireDiagEvent.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C019E7EC (IPSecIsPacketTunnelSendInjected.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0236E4C (IPSecCleanupInboundPacketState.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C0240748 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C024749C (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C02476AC (IPSecDestroyOutboundSessionContextEx.c)
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyCommon(
        _BYTE *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        PSLIST_ENTRY ListEntry,
        int *a8)
{
  int v9; // ebp
  int v10; // r14d
  int v13; // r15d
  __int64 v14; // rbx
  _DWORD *SecurityContext; // rax
  __int64 v16; // rcx
  _SLIST_ENTRY *v17; // rax
  _SLIST_ENTRY *v18; // rbx
  __int64 v19; // rax
  unsigned int v20; // esi
  __int64 v21; // rax
  unsigned int v22; // eax
  int *result; // rax

  v9 = 4098;
  v10 = 4098;
  v13 = 0;
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
    IPSecCleanupInboundPacketState(a3);
  v14 = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a3);
  if ( SecurityContext && (*SecurityContext & 8) == 0 || IPSecIsPacketTunnelSendInjected(a3) )
    v14 = WfpReportAppErrorAsNtStatus(v16, (int)"IPSecDoesSendPacketNeedTransportClassification", -1073741823);
  if ( v14 )
    goto LABEL_17;
  v10 = 4097;
  v17 = (_SLIST_ENTRY *)IpSecGetSecurityContext(a3);
  ListEntry = v17;
  v18 = v17;
  if ( v17 )
  {
    LODWORD(v17->Next) |= 4u;
LABEL_20:
    IPSecPopulateOutboundSessionSecurityContextCommon((_DWORD)a1, a2, a4, a5, a6, (__int64)v18);
    goto LABEL_18;
  }
  v19 = IPSecCreateOutboundSessionContext(&ListEntry, 0LL);
  v18 = ListEntry;
  v20 = v19;
  if ( !v19 )
  {
    v13 = 1;
    v21 = IpSecSetSecurityContext(a3, (__int64)ListEntry);
    v20 = v21;
    if ( !v21 )
      goto LABEL_20;
  }
  if ( v18 && v13 )
    IPSecDestroyOutboundSessionContextEx(v18);
  v22 = WfpErrorToNtStatus(v20);
  IPSecFireDiagEvent(a1, 0LL, a4, 0, 0, v22, a3);
  if ( a6 )
    *(_BYTE *)(a6 + 392) = 1;
LABEL_17:
  v9 = v10;
LABEL_18:
  result = a8;
  *a8 = v9;
  return result;
}
