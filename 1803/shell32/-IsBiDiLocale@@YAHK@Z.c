/*
 * XREFs of ?IsBiDiLocale@@YAHK@Z @ 0x18008F0B0
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18008E9F0 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18008F050 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z @ 0x180197030 (-OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18021D910 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?IsCurrentThreadRTL@@YA_NXZ @ 0x180274844 (-IsCurrentThreadRTL@@YA_NXZ.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x1803A24A4 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z @ 0x180454C60 (-OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall IsBiDiLocale(LCID a1)
{
  unsigned int v1; // ebx
  WCHAR LCData[4]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( GetLocaleInfoW(a1, 0x20000070u, LCData, 2) > 0 )
    LOBYTE(v1) = *(_DWORD *)LCData == 1;
  return v1;
}
