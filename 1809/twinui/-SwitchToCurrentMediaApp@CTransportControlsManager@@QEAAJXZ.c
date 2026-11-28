/*
 * XREFs of ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x1803EABD8
 * Callers:
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803E51A8 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180049BC0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x18004BA00 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     ??0?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x18004DEE0 (--0-$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     shell::TaskScheduler::AddTask__lambda_25b8a983a980ac1e1576f02b1e8b5726__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803E8054 (shell--TaskScheduler--AddTask__lambda_25b8a983a980ac1e1576f02b1e8b5726__Windows--Internal--Nativ.c)
 *     ??1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ @ 0x1803E895C (--1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1803E89A4 (--4-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?SetStopResult@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1803EA068 (-SetStopResult@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ @ 0x1803EA0B0 (-StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z @ 0x1803EA444 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x1803EBAA4 (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSessionWindow@CTransportControlsManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1803EC3BC (-_GetSessionWindow@CTransportControlsManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::SwitchToCurrentMediaApp(CTransportControlsManager *this)
{
  int AppUserModelId; // ebx
  RTL_SRWLOCK *v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned __int16 *v7; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h]
  __int64 v9; // [rsp+30h] [rbp-D0h]
  HWND v10; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+60h] [rbp-A0h]
  char *v13; // [rsp+68h] [rbp-98h]
  _BYTE *v14; // [rsp+70h] [rbp-90h]
  _BYTE v15[40]; // [rsp+78h] [rbp-88h] BYREF
  char v16; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v17; // [rsp+170h] [rbp+70h]
  HWND v18; // [rsp+180h] [rbp+80h] BYREF
  void **v19; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v20[40]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE *v21; // [rsp+1B8h] [rbp+B8h]
  _BYTE v22[248]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v23; // [rsp+2B8h] [rbp+1B8h]

  wil::details::IFailureCallback::IFailureCallback((wil::details::IFailureCallback *)v11);
  v11[2] = v11;
  v11[1] = 0LL;
  v13 = &v16;
  v11[3] = 0LL;
  v14 = v15;
  v12 = 0;
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v15,
    (__int64)"MTCUIMetadataPressed");
  v17 = 0LL;
  v11[0] = &MTCUITelemetry::MTCUIMetadataPressed::`vftable';
  MTCUITelemetry::MTCUIMetadataPressed::StartActivity((MTCUITelemetry::MTCUIMetadataPressed *)v11);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  AppUserModelId = CTransportControlsManager::_GetAppUserModelId(this, &v7);
  if ( AppUserModelId < 0 )
    goto LABEL_7;
  if ( v7 && *v7 )
  {
    AppUserModelId = CTransportControlsManager::_GetSessionWindow(this, &v10);
    if ( AppUserModelId < 0 )
    {
LABEL_7:
      wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v11,
        AppUserModelId,
        v3);
      MTCUITelemetry::MTCUIMetadataPressed::Stop((MTCUITelemetry::MTCUIMetadataPressed *)v11, (const WCHAR *)v7, 0);
      goto LABEL_8;
    }
    v18 = v10;
    wil::details::IFailureCallback::IFailureCallback((wil::details::IFailureCallback *)&v19);
    v19 = &wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v20,
      (struct wil::details::IFailureCallback *)&v19,
      0LL,
      1);
    v21 = v22;
    wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v22,
      0LL);
    v23 = 0LL;
    wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
      (__int64)&v19,
      v11);
    v4 = *((_QWORD *)this + 17);
    v19 = &MTCUITelemetry::MTCUIMetadataPressed::`vftable';
    AppUserModelId = shell::TaskScheduler::AddTask__lambda_25b8a983a980ac1e1576f02b1e8b5726__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
                       v4,
                       v5,
                       (__int64)&v7,
                       (__int64)&v18);
    MTCUITelemetry::MTCUIMetadataPressed::~MTCUIMetadataPressed((MTCUITelemetry::MTCUIMetadataPressed *)&v19);
  }
  if ( AppUserModelId < 0 )
    goto LABEL_7;
LABEL_8:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  MTCUITelemetry::MTCUIMetadataPressed::~MTCUIMetadataPressed((MTCUITelemetry::MTCUIMetadataPressed *)v11);
  return (unsigned int)AppUserModelId;
}
