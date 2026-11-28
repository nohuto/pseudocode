/*
 * XREFs of ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x18037AD18
 * Callers:
 *     ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18015B950 (-v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?GetSize@CDrawPercentFull@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180260EF0 (-GetSize@CDrawPercentFull@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetSize@CDrawProgressBar@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180260F20 (-GetSize@CDrawProgressBar@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180263750 (-v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180263800 (-v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180263880 (-v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1802871B0 (-v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1802A1380 (-v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?_GetSystemFont@@YAPEAUHFONT__@@XZ @ 0x18037AF58 (-_GetSystemFont@@YAPEAUHFONT__@@XZ.c)
 */

__int64 __fastcall GetFontLineHeight(HWND hWnd, HFONT h, HDC hdc)
{
  HFONT SystemFont; // rsi
  HDC DC; // rdi
  HGDIOBJ v8; // rbx
  tagTEXTMETRICW tm; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&tm, 0, sizeof(tm));
  if ( hdc )
  {
    GetTextMetricsW(hdc, &tm);
  }
  else
  {
    SystemFont = 0LL;
    if ( !h && (!hWnd || (h = (HFONT)SendMessageW(hWnd, 0x31u, 0LL, 0LL)) == 0LL) )
    {
      SystemFont = _GetSystemFont();
      h = SystemFont;
    }
    DC = GetDC(hWnd);
    v8 = SelectObject(DC, h);
    GetTextMetricsW(DC, &tm);
    SelectObject(DC, v8);
    ReleaseDC(hWnd, DC);
    if ( SystemFont )
      DeleteObject(SystemFont);
  }
  return (unsigned int)(tm.tmHeight + tm.tmExternalLeading);
}
