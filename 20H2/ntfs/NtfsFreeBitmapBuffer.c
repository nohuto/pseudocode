/*
 * XREFs of NtfsFreeBitmapBuffer @ 0x1C015EEC8
 * Callers:
 *     NtfsAllocateRecord @ 0x1C01336C0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01A13B0 (NtfsReserveMftRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F68A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0250C3C (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeBitmapBuffer(__int64 a1, __int64 a2)
{
  void *v2; // r8

  v2 = *(void **)(a2 + 8);
  if ( v2 != *(void **)(*(_QWORD *)(a1 + 96) + 5712LL) )
    ExFreePoolWithTag(v2, 0);
}
