/*
 * XREFs of ?OnNextApp@CTransportControlsManager@@QEAAJXZ @ 0x1803A7184
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1803A1E48 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ??0?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803A5C70 (--0-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803A6088 (--1-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ?Destroy@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803A6624 (-Destroy@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ @ 0x1803A7C30 (-StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803A7D50 (-Stop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z @ 0x1803A9AB4 (-_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1803AA5A8 (-reset@-$shared_object@V-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 */

__int64 __fastcall CTransportControlsManager::OnNextApp(CTransportControlsManager *this)
{
  int NextCurrentSession; // edi
  __int64 v3; // rbx
  PVOID *v4; // rcx
  struct INowPlayingSession *v5; // rbx
  struct INowPlayingSession *v7[2]; // [rsp+20h] [rbp-E0h] BYREF
  void **v8; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-C8h] BYREF
  int v10; // [rsp+50h] [rbp-B0h]
  _DWORD v11[62]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v12[16]; // [rsp+160h] [rbp+60h] BYREF

  NextCurrentSession = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_5a976f2d7f6d390147d43cec73868d16_Traceguids);
  }
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v8);
  v8 = &MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  MTCUITelemetry::MTCUISwitcherPressed::StartActivity((MTCUITelemetry::MTCUISwitcherPressed *)&v8);
  if ( !*((_BYTE *)this + 168) )
  {
    v3 = *((_QWORD *)this + 3);
    NextCurrentSession = v3 == 0 ? 0x80004003 : 0;
    if ( !v3 )
    {
      v4 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_12;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        (__int64)&WPP_5a976f2d7f6d390147d43cec73868d16_Traceguids,
        NextCurrentSession);
    }
    v4 = (PVOID *)WPP_GLOBAL_Control;
LABEL_12:
    if ( v3 )
    {
      v7[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
      NextCurrentSession = CTransportControlsManager::_GetNextCurrentSession(this, v7);
      if ( NextCurrentSession >= 0 )
      {
        v5 = v7[0];
        if ( v7[0] )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 26);
          NextCurrentSession = (*(__int64 (__fastcall **)(struct INowPlayingSession *, char *))(*(_QWORD *)v5 + 96LL))(
                                 v5,
                                 (char *)this + 208);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( NextCurrentSession < 0
      && v4 != &WPP_GLOBAL_Control
      && (*((_BYTE *)v4 + 28) & 1) != 0
      && *((_BYTE *)v4 + 25) >= 2u )
    {
      WPP_SF_d((__int64)v4[2], 0x2Du, (__int64)&WPP_5a976f2d7f6d390147d43cec73868d16_Traceguids, NextCurrentSession);
    }
  }
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v8,
    (unsigned int)NextCurrentSession);
  v8 = &MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v8);
  wil::details::shared_object<wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v12);
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(v11);
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  return (unsigned int)NextCurrentSession;
}
