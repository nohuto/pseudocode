/*
 * XREFs of NtfsRepairDeleteChildFRS @ 0x1C004D5E0
 * Callers:
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0212448 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsDeallocateMftRecord @ 0x1C0111D80 (NtfsDeallocateMftRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C02157D8 (NtfsRepairLogAddMsg.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C021A928 (NtfsVerifyAndFixMftBitmap.c)
 */

__int64 __fastcall NtfsRepairDeleteChildFRS(__int64 a1, _QWORD *a2, __int64 a3)
{
  NtfsVerifyAndFixMftBitmap();
  NtfsDeallocateMftRecord(a1, *(_QWORD *)(a1 + 64));
  *(_DWORD *)a3 |= 3u;
  *(_DWORD *)(a3 + 4) |= 2u;
  *(_DWORD *)(a3 + 8) |= 0x200u;
  *(_DWORD *)(a3 + 12) |= 0x1F03u;
  *(_QWORD *)(a3 + 96) |= 1uLL;
  return NtfsRepairLogAddMsg(a3, 25000LL, L"%I64x", *a2);
}
