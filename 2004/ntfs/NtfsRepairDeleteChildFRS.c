/*
 * XREFs of NtfsRepairDeleteChildFRS @ 0x1C005160C
 * Callers:
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C02476F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsDeallocateMftRecord @ 0x1C01472A8 (NtfsDeallocateMftRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C024A9B4 (NtfsRepairLogAddMsg.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C024F9BC (NtfsVerifyAndFixMftBitmap.c)
 */

__int64 __fastcall NtfsRepairDeleteChildFRS(__int64 a1, _QWORD *a2, __int64 a3)
{
  NtfsVerifyAndFixMftBitmap();
  NtfsDeallocateMftRecord(a1, *(_QWORD *)(a1 + 96));
  *(_DWORD *)a3 |= 3u;
  *(_DWORD *)(a3 + 4) |= 2u;
  *(_DWORD *)(a3 + 8) |= 0x200u;
  *(_DWORD *)(a3 + 12) |= 0x1F03u;
  *(_QWORD *)(a3 + 96) |= 1uLL;
  return NtfsRepairLogAddMsg(a3, 25000LL, L"%I64x", *a2);
}
