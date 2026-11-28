/*
 * XREFs of IPSecInsertSAIntoSPIIndex @ 0x1C02455D4
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C023B5F4 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     WfpTraceActivityIdStart @ 0x1C01C0E24 (WfpTraceActivityIdStart.c)
 *     WfpTransferActivityId @ 0x1C01C0F28 (WfpTransferActivityId.c)
 *     IPSecInsertInHashTable @ 0x1C0244DA4 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecInsertSAIntoSPIIndex(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = *(_DWORD *)(a1 + 216);
  v2 = IPSecInsertInHashTable((__int64)&v9, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 88), (int *)qword_1C02088E8);
  v6 = v2;
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, "IPSecInsertSAIntoSPIIndex");
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_aab430c9eb193ec8136a878c958b9415_Traceguids, v9);
    }
    v7 = v9;
    *(_DWORD *)(a1 + 112) |= 1u;
    WfpTraceActivityIdStart(v7, v3, v4, v5);
    WfpTransferActivityId(a1, v9);
  }
  return v6;
}
