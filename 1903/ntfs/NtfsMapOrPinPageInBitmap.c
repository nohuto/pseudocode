/*
 * XREFs of NtfsMapOrPinPageInBitmap @ 0x1C00C4380
 * Callers:
 *     NtfsRunIsClearOrSet @ 0x1C00C4404 (NtfsRunIsClearOrSet.c)
 *     NtfsFreeBitmapRun @ 0x1C00C4BC4 (NtfsFreeBitmapRun.c)
 *     NtfsFindFreeBitmapRun @ 0x1C0140A98 (NtfsFindFreeBitmapRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0141294 (NtfsReadAheadCachedBitmap.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01CEAC4 (NtfsModifyBitsInBitmap.c)
 *     NtfsReduceMftZone @ 0x1C01CF128 (NtfsReduceMftZone.c)
 *     NtfsScanBitmapRange @ 0x1C01CF5A0 (NtfsScanBitmapRange.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F398C (NtfsGetVolumeBitmap.c)
 * Callees:
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00C19E0 (NtfsMapStream.c)
 */

void __fastcall NtfsMapOrPinPageInBitmap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 *a4,
        PRTL_BITMAP BitMapHeader,
        PVOID *a6,
        char a7)
{
  signed __int64 v7; // r8
  ULONG v8; // ebx
  __int64 v9; // rdx
  ULONG v10; // r9d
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
    NtfsPinStream(a1, v9, (LARGE_INTEGER)v11, v10, a6, (PVOID *)&BitMapBuffer);
  else
    NtfsMapStream(a1, v9, (LARGE_INTEGER)v11, v10, a6, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(BitMapHeader, BitMapBuffer, v8);
}
