/*
 * XREFs of ?IsBiDiLocale@@YAHK@Z @ 0x1800474FC
 * Callers:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x180047490 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18005F4C4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z @ 0x1801DEEC0 (-OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18026A56C (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?IsCurrentThreadRTL@@YA_NXZ @ 0x1802D3BAC (-IsCurrentThreadRTL@@YA_NXZ.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18040CE2C (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z @ 0x1804C9800 (-OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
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
