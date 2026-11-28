/*
 * XREFs of ??1AccountsSettingsController@@MEAA@XZ @ 0x180380BE4
 * Callers:
 *     ??_EAccountsSettingsController@@MEAAPEAXI@Z @ 0x180380DC0 (--_EAccountsSettingsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011B97C (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18029CDDC (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18031CE88 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18037A3EC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1803817E0 (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180385A60 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall AccountsSettingsController::~AccountsSettingsController(AccountsSettingsController *this)
{
  DirectUI::SimpleTimer *obj; // rdi
  DirectUI::SimpleTimer *v3; // rdi
  DirectUI::SimpleTimer *v4; // rdi
  shell::TaskScheduler *v5; // rcx

  this->CSafeElementProxy::__vftable = (AccountsSettingsController_vtbl *)AccountsSettingsController::`vftable'{for `CSafeElementProxy'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)AccountsSettingsController::`vftable'{for `CSafeElementListenerCB'};
  AccountsSettingsController::_CleanUp(this);
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppWidgets, &this->_cAppWidgets);
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppCredentialWidgets, &this->_cAppCredentialWidgets);
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgCommandWidgets, &this->_cCommandWidgets);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszDescription);
  obj = this->_spMaxProgressTimer._obj;
  this->_spMaxProgressTimer._obj = 0LL;
  if ( obj )
  {
    DirectUI::SimpleTimer::Stop(obj);
    operator delete(obj->_pInvoker);
    operator delete(obj);
  }
  v3 = this->_spMinProgressTimer._obj;
  this->_spMinProgressTimer._obj = 0LL;
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop(v3);
    operator delete(v3->_pInvoker);
    operator delete(v3);
  }
  v4 = this->_spShowProgressTimer._obj;
  this->_spShowProgressTimer._obj = 0LL;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop(v4);
    operator delete(v4->_pInvoker);
    operator delete(v4);
  }
  v5 = this->_spScheduler._obj;
  this->_spScheduler._obj = 0LL;
  if ( v5 )
    shell::TaskScheduler::`scalar deleting destructor'(v5);
  this->_spAccountsSettingsUI.__vftable = (CSafeElementPtr<AccountsSettingsUI>_vtbl *)CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((CSafeElementPtr<SettingsUI> *)&this->_spAccountsSettingsUI);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&this->_spAppInfo);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spHostWindow);
  this->CSafeElementProxy::__vftable = (AccountsSettingsController_vtbl *)CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(&this->_speAttached);
}
