/*
 * XREFs of ?GetSize@CDrawProgressBar@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802EE620
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1804083A8 (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 */

__int64 __fastcall CDrawProgressBar::GetSize(__int64 a1, __int64 a2, HDC a3, _QWORD *a4, __int64 a5)
{
  if ( a4 )
  {
    *(_QWORD *)a5 = *a4;
    if ( *(int *)a4 > 160 )
      *(_DWORD *)a5 = 160;
  }
  else
  {
    *(_DWORD *)a5 = 120;
    *(_DWORD *)(a5 + 4) = GetFontLineHeight(0LL, 0LL, a3);
  }
  return 0LL;
}
