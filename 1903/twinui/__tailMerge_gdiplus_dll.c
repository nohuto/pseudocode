/*
 * XREFs of __tailMerge_gdiplus_dll @ 0x1800B133C
 * Callers:
 *     __imp_load_GdipFree @ 0x1800B1330 (__imp_load_GdipFree.c)
 *     __imp_load_GdipAlloc @ 0x1800B13BB (__imp_load_GdipAlloc.c)
 *     __imp_load_GdipDisposeImage @ 0x1800B13CD (__imp_load_GdipDisposeImage.c)
 *     __imp_load_GdipCreateFromHDC @ 0x1800B13DF (__imp_load_GdipCreateFromHDC.c)
 *     __imp_load_GdipDeleteGraphics @ 0x1800B13F1 (__imp_load_GdipDeleteGraphics.c)
 *     __imp_load_GdipCloneImage @ 0x1800B1403 (__imp_load_GdipCloneImage.c)
 *     __imp_load_GdipSaveImageToFile @ 0x1800B1415 (__imp_load_GdipSaveImageToFile.c)
 *     __imp_load_GdipCreateBitmapFromHBITMAP @ 0x1800B1427 (__imp_load_GdipCreateBitmapFromHBITMAP.c)
 *     __imp_load_GdipGetImageEncodersSize @ 0x1800B1439 (__imp_load_GdipGetImageEncodersSize.c)
 *     __imp_load_GdipGetImageEncoders @ 0x1800B144B (__imp_load_GdipGetImageEncoders.c)
 *     __imp_load_GdiplusStartup @ 0x1800B145D (__imp_load_GdiplusStartup.c)
 *     __imp_load_GdiplusShutdown @ 0x1800B146F (__imp_load_GdiplusShutdown.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_gdiplus_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_gdiplus_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
