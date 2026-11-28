/*
 * XREFs of IPSecAddInboundSaToLarvalIndex @ 0x1C0248560
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C023E218 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecInsertInHashTable @ 0x1C02482E4 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecAddInboundSaToLarvalIndex(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx

  v3 = IPSecInsertInHashTable(a1, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a2 + 64), (int *)qword_1C020BC18);
  v4 = v3;
  if ( v3 )
    WfpReportErrorIPSec(v3, "IPSecAddInboundSaToLarvalIndex");
  else
    *(_DWORD *)(a2 + 112) |= 8u;
  return v4;
}
