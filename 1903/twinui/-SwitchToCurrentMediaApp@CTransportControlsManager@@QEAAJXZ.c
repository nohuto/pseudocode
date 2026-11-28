/*
 * XREFs of ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18040EF28
 * Callers:
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180409260 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180087EFC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x180089250 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     ??0?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x18008A518 (--0-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     shell::TaskScheduler::AddTask__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x18040BF7C (shell--TaskScheduler--AddTask__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows--Internal--Nativ.c)
 *     ??1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ @ 0x18040C860 (--1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18040C8A8 (--4-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?SetStopResult@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x18040E248 (-SetStopResult@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ @ 0x18040E290 (-StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z @ 0x18040E698 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x18040FE04 (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSessionWindow@CTransportControlsManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18041071C (-_GetSessionWindow@CTransportControlsManager@@AEAAJPEAPEAUHWND__@@@Z.c)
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
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> pCallbackParam; // [rsp+188h] [rbp+88h] BYREF

  wil::details::IFailureCallback::IFailureCallback(&activity);
  activity.m_callbackHolder.m_pCallback = &activity;
  activity.m_callbackHolder.m_ppThreadList = 0LL;
  activity.m_callbackHolder.m_pCallContext = &activity.m_activityData.m_callContext;
  activity.m_callbackHolder.m_pNext = 0LL;
  activity.m_pActivityData = &activity.m_activityData;
  activity.m_callbackHolder.m_threadId = 0;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(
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
      wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        &activity,
        AppUserModelId,
        v3);
      MTCUITelemetry::MTCUIMetadataPressed::Stop(&activity, spszAppId._pszStringData, 0);
      goto LABEL_8;
    }
    v10 = sessionWindow;
    wil::details::IFailureCallback::IFailureCallback(&pCallbackParam);
    pCallbackParam.__vftable = (wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      &pCallbackParam.m_callbackHolder,
      &pCallbackParam,
      0LL,
      1);
    pCallbackParam.m_pActivityData = &pCallbackParam.m_activityData;
    wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(
      &pCallbackParam.m_activityData,
      0LL);
    pCallbackParam.m_sharedActivityData.m_pCopy = 0LL;
    wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
      &pCallbackParam,
      &activity);
    obj = this->_spScheduler._obj;
    pCallbackParam.__vftable = (wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)MTCUITelemetry::MTCUIMetadataPressed::`vftable';
    AppUserModelId = shell::TaskScheduler::AddTask__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
                       (__int64)obj,
                       v5,
                       (const CTransportControlsManager::SwitchToCurrentMediaApp::__l8::<lambda_4fe748c0b7effdfab1ec80b9bb321a83> *)&spszAppId,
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
