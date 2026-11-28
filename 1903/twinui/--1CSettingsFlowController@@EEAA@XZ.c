/*
 * XREFs of ??1CSettingsFlowController@@EEAA@XZ @ 0x180379EB0
 * Callers:
 *     ??_ECSettingsFlowController@@EEAAPEAXI@Z @ 0x18037A160 (--_ECSettingsFlowController@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18031CE88 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CSettingsFlowController::~CSettingsFlowController(CSettingsFlowController *this)
{
  bool v1; // zf

  v1 = this->_spSettingsUI._pe == 0LL;
  this->__vftable = (CSettingsFlowController_vtbl *)CSettingsFlowController::`vftable';
  if ( !v1 )
    CSafeElementPtr<DirectUI::Element>::Unassign(&this->_spSettingsUI);
  if ( this->_spAccountsSettingsUI._pe )
    CSafeElementPtr<DirectUI::Element>::Unassign((CSafeElementPtr<SettingsUI> *)&this->_spAccountsSettingsUI);
  if ( this->_isDUIInitialized )
  {
    UnInitThread();
    UnInitProcessPriv(&CLSID_OpenControlPanel);
  }
  this->_spAccountsSettingsUI.__vftable = (CSafeElementPtr<AccountsSettingsUI>_vtbl *)CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((CSafeElementPtr<SettingsUI> *)&this->_spAccountsSettingsUI);
  this->_spSettingsUI.__vftable = (CSafeElementPtr<SettingsUI>_vtbl *)CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign(&this->_spSettingsUI);
  this->refcount_ = -1073741823;
}
