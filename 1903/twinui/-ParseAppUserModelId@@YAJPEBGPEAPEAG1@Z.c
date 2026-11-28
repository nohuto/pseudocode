/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180064EE4
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x1800662EC (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1802242FC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18027446C (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18034036C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x180379B74 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 *     _lambda_4fe748c0b7effdfab1ec80b9bb321a83_::operator() @ 0x18040C9A0 (_lambda_4fe748c0b7effdfab1ec80b9bb321a83_--operator().c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x18040F640 (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z @ 0x180410338 (-_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804118D8 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18041B5D8 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180431AC8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1804325F4 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x180435DD8 (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x18043D794 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1800856C8 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(
        const wchar_t *pszAppUserModelId,
        wchar_t **ppszPackageFamilyName,
        wchar_t **ppszPackageRelativeApplicationId)
{
  int v5; // eax
  unsigned int v6; // edx
  void *v7; // rcx
  unsigned __int64 v8; // rsi
  int v9; // edi
  unsigned __int64 v11; // r9
  unsigned __int64 dwFlags; // [rsp+20h] [rbp-158h]
  wchar_t szPackageFamilyName[72]; // [rsp+30h] [rbp-148h] BYREF
  wchar_t szPackageRelativeApplicationId[72]; // [rsp+C0h] [rbp-B8h] BYREF

  if ( ppszPackageFamilyName )
    *ppszPackageFamilyName = 0LL;
  if ( ppszPackageRelativeApplicationId )
    *ppszPackageRelativeApplicationId = 0LL;
  v5 = ParseAppUserModelId(
         pszAppUserModelId,
         szPackageFamilyName,
         (unsigned __int64)ppszPackageRelativeApplicationId,
         szPackageRelativeApplicationId,
         0x41uLL);
  v8 = -1LL;
  v9 = v5;
  if ( ppszPackageFamilyName && v5 >= 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( szPackageFamilyName[v11] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, szPackageFamilyName, v11, dwFlags, ppszPackageFamilyName);
  }
  if ( ppszPackageRelativeApplicationId && v9 >= 0 )
  {
    do
      ++v8;
    while ( szPackageRelativeApplicationId[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(
           v7,
           v6,
           szPackageRelativeApplicationId,
           v8,
           dwFlags,
           ppszPackageRelativeApplicationId);
    if ( v9 < 0 && ppszPackageFamilyName )
    {
      CoTaskMemFree(*ppszPackageFamilyName);
      *ppszPackageFamilyName = 0LL;
    }
  }
  return (unsigned int)v9;
}
