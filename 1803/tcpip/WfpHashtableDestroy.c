/*
 * XREFs of WfpHashtableDestroy @ 0x1C0143864
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C005DD70 (WfpAlepEndpointCleanup.c)
 *     AleInitMasterHashTable @ 0x1C0126F18 (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x1C0126F8C (AleShutdownMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C012DB5C (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C012DCF8 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C012E1C8 (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C012E714 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpDestroyAppSidTable @ 0x1C0131678 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C0131768 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0132424 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0132B94 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C01331B8 (WfpVpnAppTriggerUninit.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0177FD8 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecUnInitAllModules @ 0x1C0219180 (IPSecUnInitAllModules.c)
 *     IPsecInitMasterHashTable @ 0x1C0223E44 (IPsecInitMasterHashTable.c)
 *     IPSecShutDownTunnelModule @ 0x1C022625C (IPSecShutDownTunnelModule.c)
 *     IdpStateShutdown @ 0x1C02308B8 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0231398 (IdpQosShutdown.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0143970 (WfpHashtableIteratorGetNext.c)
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
