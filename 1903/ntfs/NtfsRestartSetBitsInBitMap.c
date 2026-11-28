/*
 * XREFs of NtfsRestartSetBitsInBitMap @ 0x1C00C1BB0
 * Callers:
 *     NtfsAllocateBitmapRun @ 0x1C00C02FC (NtfsAllocateBitmapRun.c)
 *     DoAction @ 0x1C012351C (DoAction.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01CDE38 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01CEAC4 (NtfsModifyBitsInBitmap.c)
 * Callees:
 *     WPP_SF_qqDD @ 0x1C0041E5C (WPP_SF_qqDD.c)
 */

void __fastcall NtfsRestartSetBitsInBitMap(__int64 a1, _RTL_BITMAP *a2, __int64 a3, ULONG a4)
{
  ULONG v5; // edi

  v5 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Fu, a3);
  }
  RtlSetBits(a2, v5, a4);
}
