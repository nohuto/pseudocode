/*
 * XREFs of ??1PermissionsController@@MEAA@XZ @ 0x180455694
 * Callers:
 *     ??_EPermissionsController@@MEAAPEAXI@Z @ 0x1804557E0 (--_EPermissionsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18037A3EC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PermissionsController::~PermissionsController(PermissionsController *this)
{
  void *hCOMCompletedEvent; // rcx
  CapabilityUtils::CapabilityDisplayData **parray; // rcx

  this->__vftable = (PermissionsController_vtbl *)PermissionsController::`vftable';
  hCOMCompletedEvent = this->_hCOMCompletedEvent;
  if ( hCOMCompletedEvent )
  {
    SetEvent(hCOMCompletedEvent);
    CloseHandle(this->_hCOMCompletedEvent);
  }
  parray = this->_rgCapabilityList._parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->_rgCapabilityList._parray = 0LL;
  }
  this->_rgCapabilityList._celem = 0LL;
  this->_rgCapabilityList._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&this->_spAppInfo);
  this->__vftable = (PermissionsController_vtbl *)CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(&this->_speAttached);
}
