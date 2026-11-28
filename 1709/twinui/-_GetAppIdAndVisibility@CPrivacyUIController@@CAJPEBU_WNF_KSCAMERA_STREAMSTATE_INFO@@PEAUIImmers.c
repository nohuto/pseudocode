/*
 * XREFs of ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x18046A29C
 * Callers:
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18046A400 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     WPP_SF_L @ 0x18046B120 (WPP_SF_L.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18048EE34 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CPrivacyUIController::_GetAppIdAndVisibility(
        const _WNF_KSCAMERA_STREAMSTATE_INFO *pWnfCameraStreamStateInfo,
        IImmersiveApplicationArrayService *ppszAppId,
        wchar_t **pAppUsingCameraVisibility,
        CPrivacyUIController::_AppUsingCameraVisibility *a4)
{
  unsigned int ProcessId; // ecx
  int AppIdFromProcessId; // ebx
  const _GUID *v8; // r8
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+20h] [rbp-20h] BYREF

  *pAppUsingCameraVisibility = 0LL;
  memset(&spszAppId, 0, sizeof(spszAppId));
  *a4 = DesktopApp;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  ProcessId = pWnfCameraStreamStateInfo->ProcessId;
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  AppIdFromProcessId = CallerIdentity::GetAppIdFromProcessId(ProcessId, &spszAppId._pszStringData);
  if ( AppIdFromProcessId < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, v8, pWnfCameraStreamStateInfo->ProcessId);
    }
    AppIdFromProcessId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           &spszAppId,
                           L"%lu",
                           pWnfCameraStreamStateInfo->ProcessId);
    if ( AppIdFromProcessId >= 0 )
    {
      pszStringData = spszAppId._pszStringData;
      memset(&spszAppId, 0, sizeof(spszAppId));
      *pAppUsingCameraVisibility = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return (unsigned int)AppIdFromProcessId;
}
