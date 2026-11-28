/*
 * XREFs of IndicateDropAuditNoDiscard @ 0x1C01241B8
 * Callers:
 *     WfpTlShimInspectStreamPacket @ 0x1C0121600 (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C004C9B0 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x1C012423C (IndicateVetoAudit.c)
 */

void __fastcall IndicateDropAuditNoDiscard(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD v8[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]

  v8[1] = 0;
  v8[0] = 2;
  v9 = *(_QWORD *)(a5 + 16);
  IndicateDropAudit(a1, a2, a3, (__int64)v8, *(_QWORD *)(a3 + 504));
  if ( (*(_DWORD *)(a5 + 32) & 0x10000000) != 0 )
    IndicateVetoAudit(a1, a2, a3, v8);
}
