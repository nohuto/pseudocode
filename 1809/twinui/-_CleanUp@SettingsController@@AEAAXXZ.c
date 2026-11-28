/*
 * XREFs of ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18035CDA0
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x18035BE44 (--1SettingsController@@MEAA@XZ.c)
 *     ?_Close@SettingsController@@AEAAXXZ @ 0x18035CDE4 (-_Close@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802FC988 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18035D9D8 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // rcx

  SettingsController::_StopTimers((SettingsController *)this);
  v2 = this[24];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(this + 6));
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 23));
  }
}
