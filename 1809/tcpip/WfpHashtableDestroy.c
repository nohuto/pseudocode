/*
 * XREFs of WfpHashtableDestroy @ 0x1C017518C
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C003F680 (WfpAlepEndpointCleanup.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00BA1FC (IPsecInitS2STunnelInterfaceTable.c)
 *     AleInitMasterHashTable @ 0x1C00BA35C (AleInitMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00BB318 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00BB43C (WfpAleInitializeRemoteEndpointPartition.c)
 *     AleShutdownMasterHashTable @ 0x1C015A680 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0161158 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C016189C (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpDestroyAppSidTable @ 0x1C016523C (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C0165348 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016607C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0166810 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0166BD8 (WfpVpnAppTriggerUninit.c)
 *     IPsecInitMasterHashTable @ 0x1C0235A90 (IPsecInitMasterHashTable.c)
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C02471D8 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C0248578 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0251AB8 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0252514 (IdpQosShutdown.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableIteratorGetNext @ 0x1C01752C8 (WfpHashtableIteratorGetNext.c)
 */

void __fastcall WfpHashtableDestroy(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        void (__fastcall *a2)(PRTL_DYNAMIC_HASH_TABLE_ENTRY *))
{
  PRTL_DYNAMIC_HASH_TABLE HashTablea; // [rsp+20h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+28h] [rbp-30h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+60h] [rbp+8h] BYREF

  RtlInitEnumerationHashTable(HashTable, &Enumerator);
  HashTablea = HashTable;
  while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTablea, &Entry) )
  {
    RtlRemoveEntryHashTable(HashTable, Entry, 0LL);
    if ( a2 )
      a2(&Entry);
  }
  RtlEndEnumerationHashTable(HashTablea, &Enumerator);
  RtlDeleteHashTable(HashTable);
}
