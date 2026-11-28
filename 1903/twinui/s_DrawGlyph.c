/*
 * XREFs of s_DrawGlyph @ 0x18041E16C
 * Callers:
 *     s_OnDrawItem @ 0x18041EA80 (s_OnDrawItem.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18019C908 (-IsHighContrast@@YAHXZ.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x18041FF90 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_DrawGlyph(
        HWND hwnd,
        unsigned int xDpi,
        void *hTheme,
        HDC hdc,
        MENUPARTS part,
        __int16 menuFlags,
        int popupItemState,
        Geometry::CRect *rcText,
        DPIToPPIHelpers::ScaleType type)
{
  int v9; // ebx
  char v10; // r15
  UINT v13; // r13d
  int Error; // edi
  wchar_t *v15; // r14
  int v16; // eax
  int v17; // eax
  HFONT v18; // rbx
  BOOL v19; // r12d
  unsigned int v20; // eax
  COLORREF v21; // r15d
  HGDIOBJ v22; // r12
  DPIToPPIHelpers::ScaleModifier pColor; // [rsp+20h] [rbp-B1h]
  unsigned int crText; // [rsp+30h] [rbp-A1h] BYREF
  wchar_t pszContentCheck[2]; // [rsp+34h] [rbp-9Dh] BYREF
  wchar_t pszContentRadio[2]; // [rsp+38h] [rbp-99h] BYREF
  wchar_t pszContentArrow[2]; // [rsp+3Ch] [rbp-95h] BYREF
  wchar_t pszContentArrowRTL[2]; // [rsp+40h] [rbp-91h] BYREF
  unsigned int crBk; // [rsp+44h] [rbp-8Dh] BYREF
  int mode; // [rsp+48h] [rbp-89h]
  HTHEME v32; // [rsp+50h] [rbp-81h]
  LPRECT lprc; // [rsp+58h] [rbp-79h]
  tagLOGFONTW lfMenu; // [rsp+60h] [rbp-71h] BYREF

  v9 = -13;
  v10 = 0;
  v32 = hTheme;
  crText = xDpi;
  v13 = 37;
  lprc = rcText;
  wcscpy(pszContentRadio, L"");
  Error = -2147023728;
  wcscpy(pszContentCheck, L"");
  wcscpy(pszContentArrow, L"");
  wcscpy(pszContentArrowRTL, L"");
  if ( part == MENU_POPUPCHECK )
  {
    v15 = pszContentCheck;
    if ( (menuFlags & 0x200) != 0 )
      v15 = pszContentRadio;
    v9 = (menuFlags & 0x200) != 0 ? -16 : -13;
  }
  else
  {
    if ( part != MENU_POPUPSUBMENU )
      return (unsigned int)Error;
    v15 = pszContentArrow;
    v10 = 1;
    v16 = GetWindowLongW(hwnd, -20) & 0x400000;
    if ( v16 )
      v15 = pszContentArrowRTL;
    v13 = v16 != 0 ? 131109 : 37;
  }
  memset_0(&lfMenu, 0, sizeof(lfMenu));
  v17 = DPIToPPIHelpers::ScaleByType(type, v9, hwnd, crText, pColor);
  if ( v10 && (v17 & 1) == 0 )
    --v17;
  lfMenu.lfHeight = v17;
  lfMenu.lfWeight = 400;
  lfMenu.lfCharSet = 1;
  lfMenu.lfQuality = 5;
  Error = StringCchCopyW(lfMenu.lfFaceName, 0x20uLL, L"Segoe MDL2 Assets");
  if ( Error >= 0 )
  {
    v18 = CreateFontIndirectW(&lfMenu);
    if ( v18 )
    {
      Error = 0;
      v19 = (unsigned int)IsHighContrast() && ((popupItemState - 2) & 0xFFFFFFFD) == 0;
      mode = SetBkMode(hdc, 1);
      GetThemeColor(v32, 9, 0, 3802, &crBk);
      v20 = 0;
      if ( BYTE2(crBk) + 5 * BYTE1(crBk) + 2 * (unsigned int)(unsigned __int8)crBk <= 0x400 )
        v20 = 0xFFFFFF;
      crText = v20;
      if ( v19 )
      {
        GetThemeColor(v32, 14, popupItemState, 3803, &crText);
        v20 = crText;
      }
      v21 = SetTextColor(hdc, v20);
      v22 = SelectObject(hdc, v18);
      if ( !DrawTextW(hdc, v15, 1, lprc, v13) )
        Error = ResultFromKnownLastError();
      SetTextColor(hdc, v21);
      SetBkMode(hdc, mode);
      SelectObject(hdc, v22);
      DeleteObject(v18);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Error;
}
