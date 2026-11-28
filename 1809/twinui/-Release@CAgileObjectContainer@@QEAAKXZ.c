/*
 * XREFs of ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800847C8
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x18008465C (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800846F0 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     _lambda_23653ac9bb94c2aaf328357cd3c37d55_::__lambda_23653ac9bb94c2aaf328357cd3c37d55_ @ 0x1800B0B78 (_lambda_23653ac9bb94c2aaf328357cd3c37d55_--__lambda_23653ac9bb94c2aaf328357cd3c37d55_.c)
 *     ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x18035932C (--1-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x1803593C0 (--1CSettingsFlow@@MEAA@XZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803C183C (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x1803C1F74 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     ??_E?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803C2050 (--_E-$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803C24FC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803C2B10 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x18043BBA0 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x18043BC74 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x18043BD48 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x18043BF2C (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 *     ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x180441A50 (--_ECProximityShareOperation@@UEAAPEAXI@Z.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x1804449B4 (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180445098 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x1800104CC (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x18004F760 (--1AgileGitPtr@@QEAA@XZ.c)
 */

__int64 __fastcall CAgileObjectContainer::Release(CAgileObjectContainer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    GlobalInterfaceTable::Revoke(*((_DWORD *)this + 7));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
    AgileGitPtr::~AgileGitPtr((CAgileObjectContainer *)((char *)this + 16));
    operator delete(this);
  }
  return v2;
}
