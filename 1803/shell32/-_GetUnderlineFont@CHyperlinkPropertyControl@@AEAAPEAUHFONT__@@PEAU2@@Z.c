/*
 * XREFs of ?_GetUnderlineFont@CHyperlinkPropertyControl@@AEAAPEAUHFONT__@@PEAU2@@Z @ 0x180262A50
 * Callers:
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802643E0 (-v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

HFONT __fastcall CHyperlinkPropertyControl::_GetUnderlineFont(CHyperlinkPropertyControl *this, HFONT a2)
{
  __int64 v2; // rbx
  LOGFONTW pv; // [rsp+20h] [rbp-78h] BYREF

  v2 = 0LL;
  if ( a2 && GetObjectW(a2, 92, &pv) )
  {
    pv.lfUnderline = 1;
    return CreateFontIndirectW(&pv);
  }
  return (HFONT)v2;
}
