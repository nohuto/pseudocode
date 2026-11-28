/*
 * XREFs of ?OnDPIChanged@CPropertyControlBase@@UEAAJXZ @ 0x180378E40
 * Callers:
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180261500 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 *     ?OnDPIChanged@CPinPropertyControl@@EEAAJXZ @ 0x18032AD50 (-OnDPIChanged@CPinPropertyControl@@EEAAJXZ.c)
 * Callees:
 *     ?_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x180379DEC (-_OnBaseThemeChanged@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CPropertyControlBase::OnDPIChanged(HWND *this)
{
  HWND v2; // rcx

  CPropertyControlBase::_OnBaseThemeChanged((CPropertyControlBase *)(this - 9), this[4]);
  v2 = this[18];
  if ( v2 )
  {
    DeleteObject(v2);
    this[18] = 0LL;
  }
  return 0LL;
}
