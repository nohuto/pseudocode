/*
 * XREFs of ?PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z @ 0x1804353FC
 * Callers:
 *     ?HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z @ 0x1804352D0 (-HandlePaint@JointDivider@@AEAAXPEAUHDC__@@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x180237160 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 */

void __fastcall JointDivider::PaintFocusIndicator(JointDivider *this, HDC hdc, const Geometry::CRect *rectDivider)
{
  JointDivider::FocusIndicatorDirection m_focusIndicatorDirection; // r11d
  DEVICE_SCALE_FACTOR m_scaleFactor; // r9d
  int v7; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  int v10; // eax
  unsigned int Color; // eax
  unsigned __int8 v12; // r8
  Geometry::CRect focusIndicatorRect; // [rsp+30h] [rbp-28h] BYREF

  m_focusIndicatorDirection = this->m_focusIndicatorDirection;
  if ( m_focusIndicatorDirection )
  {
    m_scaleFactor = this->m_scaleFactor;
    v7 = m_scaleFactor * this->m_FocusIndicatorHeight / 100;
    v8 = (int)((unsigned __int64)(4123168605LL * m_scaleFactor) >> 32) >> 5;
    v9 = (v8 >> 31) + v8;
    focusIndicatorRect.top = rectDivider->top + (rectDivider->bottom - rectDivider->top) / 2 - v7 / 2;
    focusIndicatorRect.bottom = focusIndicatorRect.top + v7;
    if ( m_focusIndicatorDirection == Telemetry )
      v10 = rectDivider->left + 1;
    else
      v10 = rectDivider->right - v9 - 1;
    focusIndicatorRect.left = v10;
    focusIndicatorRect.right = v9 + v10;
    Color = CImmersiveColor::GetColor(3u);
    GDIHelpers::FillRectARGB(hdc, &focusIndicatorRect, v12, Color);
  }
}
