/*
 * XREFs of __tailMerge_gdiplus_dll @ 0x18009F869
 * Callers:
 *     __imp_load_GdipFree @ 0x18009F85D (__imp_load_GdipFree.c)
 *     __imp_load_GdipAlloc @ 0x18009F8E8 (__imp_load_GdipAlloc.c)
 *     __imp_load_GdipDisposeImage @ 0x18009F8FA (__imp_load_GdipDisposeImage.c)
 *     __imp_load_GdipCreateFromHDC @ 0x18009F90C (__imp_load_GdipCreateFromHDC.c)
 *     __imp_load_GdipDeleteGraphics @ 0x18009F91E (__imp_load_GdipDeleteGraphics.c)
 *     __imp_load_GdipCloneImage @ 0x18009F930 (__imp_load_GdipCloneImage.c)
 *     __imp_load_GdipSaveImageToFile @ 0x18009F942 (__imp_load_GdipSaveImageToFile.c)
 *     __imp_load_GdipCreateBitmapFromHBITMAP @ 0x18009F954 (__imp_load_GdipCreateBitmapFromHBITMAP.c)
 *     __imp_load_GdipGetImageEncodersSize @ 0x18009F966 (__imp_load_GdipGetImageEncodersSize.c)
 *     __imp_load_GdipGetImageEncoders @ 0x18009F978 (__imp_load_GdipGetImageEncoders.c)
 *     __imp_load_GdiplusStartup @ 0x18009F98A (__imp_load_GdiplusStartup.c)
 *     __imp_load_GdiplusShutdown @ 0x18009F99C (__imp_load_GdiplusShutdown.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180081AE0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_gdiplus_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_gdiplus_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
