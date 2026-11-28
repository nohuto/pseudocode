/*
 * XREFs of ?GetEditFont@@YAXPEAUHWND__@@PEAUHFONT__@@PEAPEAU2@2@Z @ 0x1803E5AE8
 * Callers:
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1803E5B44 (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?_GetSystemFont@@YAPEAUHFONT__@@XZ @ 0x1803E5DBC (-_GetSystemFont@@YAPEAUHFONT__@@XZ.c)
 */

void __fastcall GetEditFont(HWND a1, HFONT a2, HFONT *a3, HFONT *a4)
{
  HFONT v6; // rax
  HFONT SystemFont; // rax

  *a4 = 0LL;
  *a3 = a2;
  if ( !a2 )
  {
    if ( !a1 || (v6 = (HFONT)SendMessageW(a1, 0x31u, 0LL, 0LL), (*a3 = v6) == 0LL) )
    {
      SystemFont = _GetSystemFont();
      *a4 = SystemFont;
      *a3 = SystemFont;
    }
  }
}
