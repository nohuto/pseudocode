/*
 * XREFs of ??1SettingsController@@MEAA@XZ @ 0x18037C704
 * Callers:
 *     ??_GSettingsController@@MEAAPEAXI@Z @ 0x18037C9C0 (--_GSettingsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011B97C (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18029CDDC (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18031CE88 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18037A3EC (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18037D6E0 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ?WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z @ 0x18037E878 (-WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180385A60 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall SettingsController::~SettingsController(SettingsController *this)
{
  AppInfo *ptr; // rcx
  DirectUI::SimpleTimer *obj; // rdi
  DirectUI::SimpleTimer *v4; // rdi
  DirectUI::SimpleTimer *v5; // rdi
  shell::TaskScheduler *v6; // rcx

  this->CSafeElementProxy::__vftable = (SettingsController_vtbl *)SettingsController::`vftable'{for `CSafeElementProxy'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)SettingsController::`vftable'{for `CSafeElementListenerCB'};
  SettingsController::_CleanUp(this);
  ptr = this->_spAppInfo.ptr_;
  if ( ptr )
    CSettingsSqm::WritePaneUsageSqmData(ptr->_spszPackageMoniker._pszStringData, ptr->_spszAppId._pszStringData);
  CSettingsWidgetFactory::s_FreeWidgets(&this->_rgAppWidgets, &this->_cAppWidgets);
  obj = this->_spMaxProgressTimer._obj;
  this->_spMaxProgressTimer._obj = 0LL;
  if ( obj )
  {
    DirectUI::SimpleTimer::Stop(obj);
    operator delete(obj->_pInvoker);
    operator delete(obj);
  }
  v4 = this->_spMinProgressTimer._obj;
  this->_spMinProgressTimer._obj = 0LL;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop(v4);
    operator delete(v4->_pInvoker);
    operator delete(v4);
  }
  v5 = this->_spShowProgressTimer._obj;
  this->_spShowProgressTimer._obj = 0LL;
  if ( v5 )
  {
    DirectUI::SimpleTimer::Stop(v5);
    operator delete(v5->_pInvoker);
    operator delete(v5);
  }
  v6 = this->_spScheduler._obj;
  this->_spScheduler._obj = 0LL;
  if ( v6 )
    shell::TaskScheduler::`scalar deleting destructor'(v6);
  this->_spSettingsUI.__vftable = (CSafeElementPtr<SettingsUI>_vtbl *)CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign(&this->_spSettingsUI);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszPDPPrivacyUri);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszPDPRatingUri);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&this->_spAppInfo);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spHostWindow);
  this->CSafeElementProxy::__vftable = (SettingsController_vtbl *)CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(&this->_speAttached);
}
