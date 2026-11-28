/*
 * XREFs of ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8DB8
 * Callers:
 *     ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x1802F875C (--1-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x1802F87B4 (--1CSettingsFlow@@MEAA@XZ.c)
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1802F963C (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     _lambda_3544d064fcc90e50ebd4682c932c0b09_::__lambda_3544d064fcc90e50ebd4682c932c0b09_ @ 0x18035D274 (_lambda_3544d064fcc90e50ebd4682c932c0b09_--__lambda_3544d064fcc90e50ebd4682c932c0b09_.c)
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x18035D2A4 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     ??_E?$CTaskWrapper@V_lambda_3544d064fcc90e50ebd4682c932c0b09_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18035D440 (--_E-$CTaskWrapper@V_lambda_3544d064fcc90e50ebd4682c932c0b09_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_E?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18035D4B0 (--_E-$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x18035D8C0 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18035DE3C (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke @ 0x1803EFCE0 (CSafeElementProxy--InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___--DoInvoke.c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1803EFE34 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1803F0494 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x1803F0614 (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 *     ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x1803F5B00 (--_ECProximityShareOperation@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1803F8D90 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1802F9154 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(CAgileObjectContainer **a1)
{
  CAgileObjectContainer *v1; // rdx
  unsigned int result; // eax

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CAgileObjectContainer::Release(v1);
  }
  return result;
}
