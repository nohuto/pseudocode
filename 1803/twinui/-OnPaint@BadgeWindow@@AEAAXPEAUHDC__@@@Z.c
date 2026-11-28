/*
 * XREFs of ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x18018B5C0
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18018C010 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x180186D4C (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x18018AC40 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x18018AE78 (-GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindow::OnPaint(BadgeWindow *this, HDC hdc)
{
  const struct tagRECT *v4; // r8
  HGDIOBJ v5; // rbx
  const struct tagRECT *v6; // r8
  __m128i si128; // xmm0
  HGDIOBJ v8; // rbx
  COLORREF color; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int8 v10[4]; // [rsp+3Ch] [rbp-65h] BYREF
  unsigned __int8 v11[4]; // [rsp+40h] [rbp-61h] BYREF
  __int128 v12; // [rsp+48h] [rbp-59h] BYREF
  __int128 v13; // [rsp+58h] [rbp-49h]
  __int64 v14; // [rsp+68h] [rbp-39h]
  __int64 v15; // [rsp+70h] [rbp-31h]
  HDC v16; // [rsp+78h] [rbp-29h]
  HGDIOBJ v17; // [rsp+80h] [rbp-21h]
  tagRECT v18; // [rsp+88h] [rbp-19h] BYREF
  RECT rcSrc2; // [rsp+98h] [rbp-9h] BYREF
  tagRECT rc; // [rsp+A8h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+B8h] [rbp+17h] BYREF
  tagRECT rcDst; // [rsp+C8h] [rbp+27h] BYREF

  v15 = -2LL;
  Rect = 0LL;
  GetClientRect(*((HWND *)this + 3), &Rect);
  v12 = xmmword_180554130;
  v13 = xmmword_180554140;
  v14 = qword_180554150;
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)&v12, *((_DWORD *)this + 17));
  *(_QWORD *)&rcSrc2.left = *(_QWORD *)&Rect.left;
  rcSrc2.right = Rect.left + v12;
  rcSrc2.bottom = DWORD1(v12) + Rect.top;
  *(_QWORD *)&rc.left = v13;
  rc.right = v13 + DWORD2(v12);
  rc.bottom = DWORD1(v13) + HIDWORD(v12);
  if ( *((_BYTE *)this + 64) )
  {
    rcSrc2.right = Rect.right;
    rcSrc2.left = Rect.right - v12;
    rc.right = Rect.right + Rect.left - v13;
    rc.left = Rect.right + Rect.left - (v13 + DWORD2(v12));
  }
  BadgeWindow::GetBadgeColors(this, (unsigned int *)v10, (unsigned int *)v11, &color);
  GDIHelpers::FillRectARGB(hdc, &rcSrc2, v4, *(int *)v10);
  *(_QWORD *)&rcDst.left = hdc;
  v5 = SelectObject(hdc, *((HGDIOBJ *)this + 13));
  *(_QWORD *)&rcDst.right = v5;
  SetBkMode(hdc, 1);
  SetTextColor(hdc, color);
  DrawTextW(hdc, &chText, 1, &rc, 0x825u);
  SelectObject(hdc, v5);
  if ( *((_DWORD *)this + 14) == 1 )
  {
    rcDst = 0LL;
    SubtractRect(&rcDst, &Rect, &rcSrc2);
    GDIHelpers::FillRectARGB(hdc, &rcDst, v6, *(int *)v11);
    si128 = _mm_load_si128((const __m128i *)&rcDst);
    v18.left = HIDWORD(v14) + _mm_cvtsi128_si32(si128);
    v18.right = si128.m128i_i32[2] - v14;
    v18.top = DWORD2(v13) + si128.m128i_i32[1];
    v18.bottom = si128.m128i_i32[3] - HIDWORD(v13);
    v16 = hdc;
    v8 = SelectObject(hdc, *((HGDIOBJ *)this + 12));
    v17 = v8;
    SetBkMode(hdc, 1);
    SetTextColor(hdc, color);
    DrawTextW(hdc, *((LPCWSTR *)this + 9), -1, &v18, *((_BYTE *)this + 64) != 0 ? 165926 : 34852);
    SelectObject(hdc, v8);
  }
}
