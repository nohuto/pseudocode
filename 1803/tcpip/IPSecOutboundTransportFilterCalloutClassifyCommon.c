/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C021E7CC
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C021E970 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C021EAA0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0143388 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     IpSecSetSecurityContext @ 0x1C0172370 (IpSecSetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C0176184 (IPSecFireDiagEvent.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C0177B90 (IPSecIsPacketTunnelSendInjected.c)
 *     IPSecCleanupInboundPacketState @ 0x1C021579C (IPSecCleanupInboundPacketState.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C021F2F8 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0226514 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0226718 (IPSecDestroyOutboundSessionContextEx.c)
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
