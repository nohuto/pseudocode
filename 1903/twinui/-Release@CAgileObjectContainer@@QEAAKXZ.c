/*
 * XREFs of ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18008A77C
 * Callers:
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x18008A6B4 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x18008A890 (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x180379D20 (--1-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x180379DB4 (--1CSettingsFlow@@MEAA@XZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803E2058 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     _lambda_3544d064fcc90e50ebd4682c932c0b09_::__lambda_3544d064fcc90e50ebd4682c932c0b09_ @ 0x1803E283C (_lambda_3544d064fcc90e50ebd4682c932c0b09_--__lambda_3544d064fcc90e50ebd4682c932c0b09_.c)
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x1803E287C (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___::_scalar_deleting_destructor_ @ 0x1803E2B50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3544d064fcc90e50ebd4682c932c0b09___--_scala.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::_scalar_deleting_destructor_ @ 0x1803E2BC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___--_scala.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803E3024 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803E3580 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x180455FA0 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x180456068 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x180456130 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x180456344 (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 *     ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x18045BED0 (--_ECProximityShareOperation@@UEAAPEAXI@Z.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x18045EDF0 (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18045F4C8 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18008A2EC (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 */

__int64 __fastcall CAgileObjectContainer::Release(CAgileObjectContainer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(&this->_cRef);
  if ( !v2 && this )
  {
    GlobalInterfaceTable::Revoke(this->_cookie);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCookieThreadRef);
    CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&this->_gitPtr);
    operator delete(this);
  }
  return v2;
}
