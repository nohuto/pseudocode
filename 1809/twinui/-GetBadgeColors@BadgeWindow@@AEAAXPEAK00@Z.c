/*
 * XREFs of ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x1801E50DC
 * Callers:
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x1801E5914 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18017C748 (-IsHighContrast@@YAHXZ.c)
 */

void __fastcall BadgeWindow::GetBadgeColors(BadgeWindow *this, unsigned int *a2, unsigned int *a3, unsigned int *a4)
{
  char v7; // bl
  int v8; // eax
  DWORD SysColor; // eax
  int v10; // ecx

  *a2 = 13421772;
  *a3 = 13421772;
  *a4 = 0;
  v7 = *((_BYTE *)this + 121);
  v8 = IsHighContrast();
  if ( v7 )
  {
    if ( !v8 )
    {
      *a2 = 10066329;
      *a3 = 10066329;
      return;
    }
    *a2 = GetSysColor(13);
    SysColor = GetSysColor(13);
    v10 = 14;
  }
  else
  {
    if ( !v8 )
      return;
    *a2 = GetSysColor(15);
    SysColor = GetSysColor(15);
    v10 = 18;
  }
  *a3 = SysColor;
  *a4 = GetSysColor(v10);
}
