/*
 * XREFs of IPSecLookupInHashTable @ 0x1C024907C
 * Callers:
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C0246F80 (IPSecLookupInboundHostConnectionEntry.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C0246FAC (IPSecLookupInboundWireConnectionEntry.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0249588 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0249950 (IPSecLookupInboundSaBySPI.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02499B8 (IPSecLookupSaByIPAddresesAndFilter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableFind @ 0x1C017669C (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C01766C8 (WfpHashtableGetNext.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IPSecLookupInHashTable(__int64 a1, int *a2)
{
  __int64 v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = 0LL;
  v8 = 0;
  memset(&v7, 0, sizeof(v7));
  v4 = (*((__int64 (**)(void))a2 + 1))();
  Next = WfpHashtableFind(&gIPsecMasterHashTable, *a2 | (unsigned __int64)(v4 << gIPsecNumHashEntryBits), &v7);
  if ( !Next )
    goto LABEL_5;
  do
  {
    if ( (*((unsigned int (__fastcall **)(PRTL_DYNAMIC_HASH_TABLE_ENTRY, __int64, __int64 *, int *))a2 + 2))(
           Next,
           a1,
           &v9,
           &v8) )
    {
      break;
    }
    Next = WfpHashtableGetNext(&gIPsecMasterHashTable, &v7);
  }
  while ( Next );
  if ( !Next )
  {
LABEL_5:
    if ( v9 )
      return (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v9;
  }
  return Next;
}
