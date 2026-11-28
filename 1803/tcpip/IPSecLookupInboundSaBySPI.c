/*
 * XREFs of IPSecLookupInboundSaBySPI @ 0x1C0224764
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0170A50 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0178BA4 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecLookupSaInbound @ 0x1C0216934 (IPSecLookupSaInbound.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C0224704 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecNegotiateSa @ 0x1C0228528 (IPSecNegotiateSa.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C022CC3C (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C022CD1C (IPSecNotifyStatusHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C022CEC8 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C022D694 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C022F9EC (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecLookupInHashTable @ 0x1C0223D6C (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, _LIST_ENTRY ***a2)
{
  __int64 v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rcx
  _LIST_ENTRY **p_Blink; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v7 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable((__int64)&v7, (int *)qword_1C01ECBA8);
  p_Blink = 0LL;
  if ( v4 )
    p_Blink = &v4[-4].Linkage.Blink;
  *a2 = p_Blink;
  if ( !p_Blink )
    return WfpReportAppErrorAsNtStatus((__int64)v4, (int)"IPSecLookupInboundSaBySPI", -1070202879);
  return v3;
}
