/*
 * XREFs of NtfsMapOrPinPageInBitmap @ 0x1C00B6D20
 * Callers:
 *     NtfsRunIsClearOrSet @ 0x1C00B5EB8 (NtfsRunIsClearOrSet.c)
 *     NtfsFreeBitmapRun @ 0x1C00B69EC (NtfsFreeBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C011934C (NtfsReadAheadCachedBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01380A8 (NtfsFindFreeBitmapRun.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01A0FA8 (NtfsModifyBitsInBitmap.c)
 *     NtfsReduceMftZone @ 0x1C01A15DC (NtfsReduceMftZone.c)
 *     NtfsScanBitmapRange @ 0x1C01A1A40 (NtfsScanBitmapRange.c)
 *     NtfsGetVolumeBitmap @ 0x1C01C26D4 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     NtfsMapStream @ 0x1C00B6FE8 (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 */

void __fastcall NtfsMapOrPinPageInBitmap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 *a4,
        PRTL_BITMAP BitMapHeader,
        __int64 a6,
        char a7)
{
  signed __int64 v7; // r8
  __int64 v8; // rbx
  ULONG v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  PULONG BitMapBuffer; // [rsp+48h] [rbp+10h] BYREF

  v7 = a3 & 0xFFFFFFFFFFFF8000uLL;
  *a4 = v7;
  v8 = *(_QWORD *)(a2 + 288);
  if ( v8 - v7 < 0x8000 )
    v9 = v8 - v7;
  else
    v9 = 0x8000;
  v10 = *(_QWORD *)(a2 + 72);
  v11 = (v9 + 7) >> 3;
  v12 = v7 >> 3;
  if ( a7 )
    NtfsPinStream(a1, v10, v12, v11, a6, &BitMapBuffer);
  else
    NtfsMapStream(a1, v10, v12, v11, a6, &BitMapBuffer);
  RtlInitializeBitMap(BitMapHeader, BitMapBuffer, v9);
}
