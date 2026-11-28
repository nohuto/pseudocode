/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18004FDD0
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1800107AC (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180027694 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x180051C10 (_lambda_d5a181c9dd6a7d12064e72121425404a_--operator().c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18025D540 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1802814AC (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x180373868 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x1803A99E8 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 *     _lambda_a7babc43414f5e59c0e3c34e043606a8_::operator() @ 0x18046BD84 (_lambda_a7babc43414f5e59c0e3c34e043606a8_--operator().c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x18046E708 (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z @ 0x18046F37C (-_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804707D4 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18047A434 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x180482E00 (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804903B0 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x1804944EC (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x18049B74C (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E660 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(
        const wchar_t *pszAppUserModelId,
        LPVOID *ppszPackageFamilyName,
        wchar_t **ppszPackageRelativeApplicationId)
{
  signed __int64 v5; // r9
  __int64 v6; // rdx
  wchar_t *v7; // rax
  int v8; // r8d
  wchar_t v9; // cx
  wchar_t *v10; // rax
  wchar_t *v11; // r10
  __int64 v12; // rdx
  wchar_t *v13; // rcx
  __int64 v14; // r8
  int v15; // r14d
  wchar_t v16; // ax
  signed __int64 v17; // r10
  wchar_t *v18; // rcx
  wchar_t v19; // ax
  unsigned __int64 v20; // rbx
  unsigned int v21; // ebp
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rsi
  wchar_t *v24; // rax
  unsigned __int64 v25; // rdi
  wchar_t *v26; // rax
  __int64 result; // rax
  wchar_t szPackageFamilyName[72]; // [rsp+40h] [rbp-278h] BYREF
  wchar_t szPackageRelativeApplicationId[72]; // [rsp+D0h] [rbp-1E8h] BYREF
  wchar_t Str[136]; // [rsp+160h] [rbp-158h] BYREF

  if ( ppszPackageFamilyName )
    *ppszPackageFamilyName = 0LL;
  if ( ppszPackageRelativeApplicationId )
    *ppszPackageRelativeApplicationId = 0LL;
  szPackageFamilyName[0] = 0;
  v5 = (char *)pszAppUserModelId - (char *)Str;
  szPackageRelativeApplicationId[0] = 0;
  v6 = 130LL;
  v7 = Str;
  v8 = 0;
  while ( v6 != -2147483516 )
  {
    v9 = *(wchar_t *)((char *)v7 + v5);
    if ( !v9 )
      break;
    *v7++ = v9;
    if ( !--v6 )
    {
      --v7;
      v8 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v8 < 0 )
  {
    v15 = -2147024809;
  }
  else
  {
    v10 = wcsrchr(Str, 0x21u);
    v11 = v10;
    if ( Str[0] != 33 && v10 && v10[1] )
    {
      *v10 = 0;
      v12 = 65LL;
      v13 = szPackageFamilyName;
      v14 = 65LL;
      v15 = 0;
      while ( v14 != -2147483581 )
      {
        v16 = *(wchar_t *)((char *)v13 + (char *)Str - (char *)szPackageFamilyName);
        if ( !v16 )
          break;
        *v13++ = v16;
        if ( !--v14 )
        {
          --v13;
          v15 = -2147024774;
          break;
        }
      }
      *v13 = 0;
      if ( v15 >= 0 )
      {
        v15 = 0;
        v17 = (char *)v11 - (char *)szPackageRelativeApplicationId;
        v18 = szPackageRelativeApplicationId;
        while ( v12 != -2147483581 )
        {
          v19 = *(wchar_t *)((char *)v18 + v17 + 2);
          if ( !v19 )
            break;
          *v18++ = v19;
          if ( !--v12 )
          {
            --v18;
            v15 = -2147024774;
            break;
          }
        }
        *v18 = 0;
      }
    }
    else
    {
      v15 = -2147024809;
    }
  }
  v20 = -1LL;
  v21 = -2147024362;
  if ( ppszPackageFamilyName && v15 >= 0 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( szPackageFamilyName[v22] );
    v23 = v22 + 1;
    *ppszPackageFamilyName = 0LL;
    if ( v22 + 1 >= v22 && (*ppszPackageFamilyName = 0LL, is_mul_ok(v23, 2uLL)) )
    {
      v24 = (wchar_t *)CoTaskMemAlloc(2 * v23);
      *ppszPackageFamilyName = v24;
      if ( v24 )
      {
        v15 = 0;
        StringCchCopyNExW(v24, v22 + 1, szPackageFamilyName, v22);
      }
      else
      {
        v15 = -2147024882;
      }
    }
    else
    {
      v15 = -2147024362;
    }
  }
  if ( !ppszPackageRelativeApplicationId || v15 < 0 )
    return (unsigned int)v15;
  do
    ++v20;
  while ( szPackageRelativeApplicationId[v20] );
  v25 = v20 + 1;
  *ppszPackageRelativeApplicationId = 0LL;
  if ( v20 + 1 >= v20 )
  {
    *ppszPackageRelativeApplicationId = 0LL;
    if ( !is_mul_ok(v25, 2uLL) )
      goto LABEL_41;
    v26 = (wchar_t *)CoTaskMemAlloc(2 * v25);
    *ppszPackageRelativeApplicationId = v26;
    if ( v26 )
    {
      v21 = 0;
      StringCchCopyNExW(v26, v20 + 1, szPackageRelativeApplicationId, v20);
LABEL_41:
      if ( (v21 & 0x80000000) == 0 )
        return v21;
      goto LABEL_49;
    }
    v21 = -2147024882;
  }
LABEL_49:
  if ( !ppszPackageFamilyName )
    return v21;
  CoTaskMemFree(*ppszPackageFamilyName);
  result = v21;
  *ppszPackageFamilyName = 0LL;
  return result;
}
