/*
 * XREFs of ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x1801FE0BC
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801FEC60 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1801FA14C (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801FD620 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x1801FD87C (-GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindow::OnPaint(BadgeWindow *this, HDC__ *hdc)
{
  unsigned __int8 v4; // r8
  HGDIOBJ v5; // rbx
  unsigned __int8 v6; // r8
  __m128i si128; // xmm0
  HGDIOBJ v8; // rbx
  unsigned int textPlateBackgroundColor; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v10; // [rsp+3Ch] [rbp-65h] BYREF
  BadgeWindowMetrics metrics; // [rsp+40h] [rbp-61h] BYREF
  __int64 v12; // [rsp+68h] [rbp-39h]
  Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *> selectFont; // [rsp+70h] [rbp-31h]
  Geometry::CRect textRect; // [rsp+80h] [rbp-21h] BYREF
  Geometry::CRect badgePlate; // [rsp+90h] [rbp-11h] BYREF
  Geometry::CRect iconRect; // [rsp+A0h] [rbp-1h] BYREF
  _BYTE clientRect[40]; // [rsp+B0h] [rbp+Fh] OVERLAPPED BYREF

  selectFont.hdc_ = (HDC__ *)-2LL;
  *(_OWORD *)&clientRect[8] = 0LL;
  GetClientRect(this->_hwnd, (LPRECT)&clientRect[8]);
  *(_OWORD *)&metrics.badgeIconSize.cx = *(_OWORD *)&s_defaultBadgeWindowMetrics.badgePlateSize.cx;
  *(_OWORD *)&metrics.enterpriseIdTextTopMargin = *(_OWORD *)&s_defaultBadgeWindowMetrics.badgeIconMargins.cx;
  v12 = *(_QWORD *)&s_defaultBadgeWindowMetrics.enterpriseIdTextRightMargin;
  BadgeWindowMetrics::ConvertToPhysicalMetrics(
    (BadgeWindowMetrics *)&metrics.badgeIconSize,
    this->m_position.scaleFactor);
  *(_QWORD *)&badgePlate.right = *(_QWORD *)&clientRect[8];
  iconRect.left = *(_DWORD *)&clientRect[8] + metrics.badgeIconSize.cx;
  iconRect.top = metrics.badgeIconSize.cy + *(_DWORD *)&clientRect[12];
  *(_QWORD *)&iconRect.right = *(_QWORD *)&metrics.enterpriseIdTextTopMargin;
  *(_DWORD *)clientRect = metrics.enterpriseIdTextTopMargin + metrics.badgeIconMargins.cx;
  *(_DWORD *)&clientRect[4] = metrics.enterpriseIdTextBottomMargin + metrics.badgeIconMargins.cy;
  if ( this->m_position.mirrored )
  {
    iconRect.left = *(_DWORD *)&clientRect[16];
    badgePlate.right = *(_DWORD *)&clientRect[16] - metrics.badgeIconSize.cx;
    *(_DWORD *)clientRect = *(_DWORD *)&clientRect[16] + *(_DWORD *)&clientRect[8] - metrics.enterpriseIdTextTopMargin;
    iconRect.right = *(_DWORD *)&clientRect[16]
                   + *(_DWORD *)&clientRect[8]
                   - (metrics.enterpriseIdTextTopMargin
                    + metrics.badgeIconMargins.cx);
  }
  BadgeWindow::GetBadgeColors(this, &v10, (unsigned int *)&metrics, &textPlateBackgroundColor);
  GDIHelpers::FillRectARGB(hdc, (const tagRECT *)&badgePlate.right, v4, v10);
  *(_QWORD *)&clientRect[24] = hdc;
  v5 = SelectObject(hdc, this->m_glyphFont.m_ptr);
  *(_QWORD *)&clientRect[32] = v5;
  SetBkMode(hdc, 1);
  SetTextColor(hdc, textPlateBackgroundColor);
  DrawTextW(hdc, &chText, 1, (LPRECT)&iconRect.right, 0x825u);
  SelectObject(hdc, v5);
  if ( this->m_position.state == Expanded )
  {
    *(_OWORD *)&clientRect[24] = 0LL;
    SubtractRect((LPRECT)&clientRect[24], (const RECT *)&clientRect[8], (const RECT *)&badgePlate.right);
    GDIHelpers::FillRectARGB(hdc, (const tagRECT *)&clientRect[24], v6, metrics.badgePlateSize.cx);
    si128 = _mm_load_si128((const __m128i *)&clientRect[24]);
    textRect.right = HIDWORD(v12) + _mm_cvtsi128_si32(si128);
    badgePlate.left = si128.m128i_i32[2] - v12;
    textRect.bottom = metrics.enterpriseIdTextRightMargin + si128.m128i_i32[1];
    badgePlate.top = si128.m128i_i32[3] - metrics.enterpriseIdTextLeftMargin;
    selectFont.hGDIObjPrev_ = (HFONT__ *)hdc;
    v8 = SelectObject(hdc, this->m_textFont.m_ptr);
    *(_QWORD *)&textRect.left = v8;
    SetBkMode(hdc, 1);
    SetTextColor(hdc, textPlateBackgroundColor);
    DrawTextW(
      hdc,
      this->m_enterpriseIdText._pszStringData,
      -1,
      (LPRECT)&textRect.right,
      this->m_position.mirrored ? 165926 : 34852);
    SelectObject(hdc, v8);
  }
}
