/*
 * XREFs of ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x1801FD87C
 * Callers:
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x1801FE0BC (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18019C908 (-IsHighContrast@@YAHXZ.c)
 */

void __fastcall BadgeWindow::GetBadgeColors(
        BadgeWindow *this,
        unsigned int *badgePlateBackgroundColor,
        unsigned int *textPlateBackgroundColor,
        unsigned int *textColor)
{
  bool m_trackingMouse; // bl
  int v8; // eax
  DWORD SysColor; // eax
  int v10; // ecx

  *badgePlateBackgroundColor = 13421772;
  *textPlateBackgroundColor = 13421772;
  *textColor = 0;
  m_trackingMouse = this->m_trackingMouse;
  v8 = IsHighContrast();
  if ( m_trackingMouse )
  {
    if ( !v8 )
    {
      *badgePlateBackgroundColor = 10066329;
      *textPlateBackgroundColor = 10066329;
      return;
    }
    *badgePlateBackgroundColor = GetSysColor(13);
    SysColor = GetSysColor(13);
    v10 = 14;
  }
  else
  {
    if ( !v8 )
      return;
    *badgePlateBackgroundColor = GetSysColor(15);
    SysColor = GetSysColor(15);
    v10 = 18;
  }
  *textPlateBackgroundColor = SysColor;
  *textColor = GetSysColor(v10);
}
