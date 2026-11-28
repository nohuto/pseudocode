/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800351D4
 * Callers:
 *     _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x1800334EC (_lambda_d5a181c9dd6a7d12064e72121425404a_--operator().c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180054468 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x1801B3450 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1801E2870 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B77E8 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x1802F80A4 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 *     _lambda_a7babc43414f5e59c0e3c34e043606a8_::operator() @ 0x1803A6358 (_lambda_a7babc43414f5e59c0e3c34e043606a8_--operator().c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x1803A8C7C (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z @ 0x1803A98F8 (-_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1803AAD48 (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1803B43A4 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1803CB4A0 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1803CC864 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x1803CF9F4 (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1803D68DC (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180035350 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x180035460 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(const unsigned __int16 *a1, LPVOID *a2, unsigned __int16 **a3)
{
  int v5; // eax
  unsigned __int64 v6; // r14
  int v7; // ebx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r15
  unsigned __int16 *v10; // rax
  unsigned __int64 v11; // rbp
  unsigned __int16 *v12; // rax
  unsigned __int16 **v14; // [rsp+20h] [rbp-178h]
  unsigned __int64 *v15; // [rsp+28h] [rbp-170h]
  unsigned int v16; // [rsp+30h] [rbp-168h]
  unsigned __int16 v17[72]; // [rsp+40h] [rbp-158h] BYREF
  unsigned __int16 v18[72]; // [rsp+D0h] [rbp-C8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v5 = ParseAppUserModelId(a1, v17, (unsigned __int64)a3, v18, 0x41uLL);
  v6 = -1LL;
  v7 = v5;
  if ( a2 && v5 >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v17[v8] );
    v9 = v8 + 1;
    *a2 = 0LL;
    if ( v8 + 1 >= v8 && (*a2 = 0LL, is_mul_ok(v9, 2uLL)) )
    {
      v10 = (unsigned __int16 *)CoTaskMemAlloc(2 * v9);
      *a2 = v10;
      if ( v10 )
      {
        v7 = 0;
        StringCchCopyNExW(v10, v8 + 1, v17, v8, v14, v15, v16);
      }
      else
      {
        v7 = -2147024882;
      }
    }
    else
    {
      v7 = -2147024362;
    }
  }
  if ( a3 && v7 >= 0 )
  {
    do
      ++v6;
    while ( v18[v6] );
    v11 = v6 + 1;
    *a3 = 0LL;
    if ( v6 + 1 < v6 )
    {
      v7 = -2147024362;
    }
    else
    {
      *a3 = 0LL;
      if ( !is_mul_ok(v11, 2uLL) )
      {
        v7 = -2147024362;
LABEL_20:
        if ( v7 >= 0 )
          return (unsigned int)v7;
        goto LABEL_27;
      }
      v12 = (unsigned __int16 *)CoTaskMemAlloc(2 * v11);
      *a3 = v12;
      if ( v12 )
      {
        v7 = 0;
        StringCchCopyNExW(v12, v6 + 1, v18, v6, v14, v15, v16);
        goto LABEL_20;
      }
      v7 = -2147024882;
    }
LABEL_27:
    if ( a2 )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v7;
}
