/*
 * XREFs of WfpHashtableDestroy @ 0x1C01765EC
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C00837A0 (WfpAlepEndpointCleanup.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00AABEC (IPsecInitS2STunnelInterfaceTable.c)
 *     AleInitMasterHashTable @ 0x1C00AAD4C (AleInitMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00ABD34 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00ABE58 (WfpAleInitializeRemoteEndpointPartition.c)
 *     AleShutdownMasterHashTable @ 0x1C015BAB8 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0162ACC (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0163250 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpDestroyAppSidTable @ 0x1C0166698 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C01667B4 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01675A8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0167DA8 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016817C (WfpVpnAppTriggerUninit.c)
 *     IPsecInitMasterHashTable @ 0x1C0239A90 (IPsecInitMasterHashTable.c)
 *     IPSecUnInitAllModules @ 0x1C023E8CC (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C024B474 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C024C850 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0255AE8 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0256590 (IdpQosShutdown.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpHashtableIteratorGetNext @ 0x1C017673C (WfpHashtableIteratorGetNext.c)
 */

void __fastcall WfpHashtableDestroy(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        void (__fastcall *a2)(PRTL_DYNAMIC_HASH_TABLE_ENTRY *))
{
  PRTL_DYNAMIC_HASH_TABLE HashTablea[7]; // [rsp+20h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+60h] [rbp+8h] BYREF

  memset(HashTablea, 0, 0x30uLL);
  RtlInitEnumerationHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTablea[1]);
  HashTablea[0] = HashTable;
  while ( (unsigned int)WfpHashtableIteratorGetNext(HashTablea, &Entry) )
  {
    RtlRemoveEntryHashTable(HashTable, Entry, 0LL);
    if ( a2 )
      a2(&Entry);
  }
  RtlEndEnumerationHashTable(HashTablea[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTablea[1]);
  RtlDeleteHashTable(HashTable);
}
