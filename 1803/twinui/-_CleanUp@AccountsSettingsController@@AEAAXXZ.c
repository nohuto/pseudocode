/*
 * XREFs of ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1802FFD50
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802FF23C (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x1802FF860 (-OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802F9614 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x18030058C (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // rcx

  AccountsSettingsController::_StopTimers((AccountsSettingsController *)this);
  v2 = this[14];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(this + 6));
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 13));
  }
}
