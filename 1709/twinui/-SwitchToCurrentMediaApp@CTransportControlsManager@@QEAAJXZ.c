/*
 * XREFs of ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18046E058
 * Callers:
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180468800 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007B8B4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x1800B6830 (--0-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     shell::TaskScheduler::AddTask__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x18046B454 (shell--TaskScheduler--AddTask__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows--Internal--Nativ.c)
 *     ??1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ @ 0x18046BC4C (--1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18046BC90 (--4-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?SetStopResult@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x18046D564 (-SetStopResult@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ @ 0x18046D5A8 (-StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z @ 0x18046D908 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x18046EE8C (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSessionWindow@CTransportControlsManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18046F748 (-_GetSessionWindow@CTransportControlsManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::SwitchToCurrentMediaApp(CTransportControlsManager *this)
{
  HRESULT AppUserModelId; // ebx
  _RTL_SRWLOCK *v3; // r8
  shell::TaskScheduler *obj; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v5; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+20h] [rbp-E0h] BYREF
  HWND__ *sessionWindow; // [rsp+38h] [rbp-C8h] BYREF
  MTCUITelemetry::MTCUIMetadataPressed activity; // [rsp+40h] [rbp-C0h] BYREF
  HWND__ *v10; // [rsp+180h] [rbp+80h] BYREF
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> pCallbackParam; // [rsp+188h] [rbp+88h] BYREF

  activity.m_callbackHolder.m_pCallback = &activity;
  activity.m_callbackHolder.m_ppThreadList = 0LL;
  activity.m_callbackHolder.m_pCallContext = &activity.m_activityData.m_callContext;
  activity.m_callbackHolder.m_pNext = 0LL;
  activity.m_pActivityData = &activity.m_activityData;
  activity.m_callbackHolder.m_threadId = 0;
  wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
    &activity.m_activityData,
    "MTCUIMetadataPressed");
  activity.m_sharedActivityData.m_pCopy = 0LL;
  activity.__vftable = (MTCUITelemetry::MTCUIMetadataPressed_vtbl *)MTCUITelemetry::MTCUIMetadataPressed::`vftable';
  MTCUITelemetry::MTCUIMetadataPressed::StartActivity(&activity);
  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  AppUserModelId = CTransportControlsManager::_GetAppUserModelId(this, &spszAppId._pszStringData);
  if ( AppUserModelId < 0 )
    goto LABEL_7;
  if ( spszAppId._pszStringData && *spszAppId._pszStringData )
  {
    AppUserModelId = CTransportControlsManager::_GetSessionWindow(this, &sessionWindow);
    if ( AppUserModelId < 0 )
    {
LABEL_7:
      wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        &activity,
        AppUserModelId,
        v3);
      MTCUITelemetry::MTCUIMetadataPressed::Stop(&activity, spszAppId._pszStringData);
      goto LABEL_8;
    }
    v10 = sessionWindow;
    pCallbackParam.__vftable = (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      &pCallbackParam.m_callbackHolder,
      &pCallbackParam,
      0LL,
      1);
    pCallbackParam.m_pActivityData = &pCallbackParam.m_activityData;
    wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
      &pCallbackParam.m_activityData,
      0LL);
    pCallbackParam.m_sharedActivityData.m_pCopy = 0LL;
    wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
      &pCallbackParam,
      &activity);
    obj = this->_spScheduler._obj;
    pCallbackParam.__vftable = (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)MTCUITelemetry::MTCUIMetadataPressed::`vftable';
    AppUserModelId = shell::TaskScheduler::AddTask__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
                       (__int64)obj,
                       v5,
                       (const CTransportControlsManager::SwitchToCurrentMediaApp::__l8::<lambda_a7babc43414f5e59c0e3c34e043606a8> *)&spszAppId,
                       (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&v10);
    MTCUITelemetry::MTCUIMetadataPressed::~MTCUIMetadataPressed((MTCUITelemetry::MTCUIMetadataPressed *)&pCallbackParam);
  }
  if ( AppUserModelId < 0 )
    goto LABEL_7;
LABEL_8:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  MTCUITelemetry::MTCUIMetadataPressed::~MTCUIMetadataPressed(&activity);
  return (unsigned int)AppUserModelId;
}
