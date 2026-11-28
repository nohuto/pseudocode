/*
 * XREFs of ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18037D6E0
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x18037C704 (--1SettingsController@@MEAA@XZ.c)
 *     ?_Close@SettingsController@@AEAAXXZ @ 0x18037D724 (-_Close@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18031CE88 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18037E358 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_CleanUp(SettingsController *this)
{
  SettingsUI *pe; // rcx

  SettingsController::_StopTimers(this);
  pe = this->_spSettingsUI._pe;
  if ( pe )
  {
    DirectUI::Element::RemoveListener(pe, &this->CSafeElementListenerCB);
    CSafeElementPtr<DirectUI::Element>::Unassign(&this->_spSettingsUI);
  }
}
