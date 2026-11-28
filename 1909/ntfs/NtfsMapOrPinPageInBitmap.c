/*
 * XREFs of NtfsMapOrPinPageInBitmap @ 0x1C00BF1BC
 * Callers:
 *     NtfsFreeBitmapRun @ 0x1C00BEA50 (NtfsFreeBitmapRun.c)
 *     NtfsRunIsClearOrSet @ 0x1C00BEF98 (NtfsRunIsClearOrSet.c)
 *     NtfsFindFreeBitmapRun @ 0x1C013CE0C (NtfsFindFreeBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C013D608 (NtfsReadAheadCachedBitmap.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01CDC04 (NtfsModifyBitsInBitmap.c)
 *     NtfsReduceMftZone @ 0x1C01CE268 (NtfsReduceMftZone.c)
 *     NtfsScanBitmapRange @ 0x1C01CE6E0 (NtfsScanBitmapRange.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F31CC (NtfsGetVolumeBitmap.c)
 * Callees:
 *     NtfsPinStream @ 0x1C00EB4D4 (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00EDDA8 (NtfsMapStream.c)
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
  ULONG v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r8
  PULONG BitMapBuffer; // [rsp+48h] [rbp+10h] BYREF

  v7 = a3 & 0xFFFFFFFFFFFF8000uLL;
  v8 = 0x8000;
  *a4 = v7;
  if ( *(_QWORD *)(a2 + 296) - v7 < 0x8000 )
    v8 = *(_DWORD *)(a2 + 296) - v7;
  v9 = *(_QWORD *)(a2 + 72);
  v10 = (v8 + 7) >> 3;
  v11 = v7 >> 3;
  if ( a7 )
    NtfsPinStream(a1, v9, v11, v10, a6, &BitMapBuffer);
  else
    NtfsMapStream(a1, v9, v11, v10, a6, &BitMapBuffer);
  RtlInitializeBitMap(BitMapHeader, BitMapBuffer, v8);
}
