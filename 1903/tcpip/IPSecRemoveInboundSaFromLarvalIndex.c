/*
 * XREFs of IPSecRemoveInboundSaFromLarvalIndex @ 0x1C0249A4C
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1C023F970 (IPSecDeleteInboundSa.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C0176D84 (WfpHashtableRemove.c)
 */

char __fastcall IPSecRemoveInboundSaFromLarvalIndex(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 112);
  if ( (v1 & 8) != 0 )
  {
    WfpHashtableRemove(&gIPsecMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 64));
    LOBYTE(v1) = WfpRestructureHashtable(&gIPsecMasterHashTable);
    *(_DWORD *)(a1 + 112) &= ~8u;
  }
  return v1;
}
