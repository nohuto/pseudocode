/*
 * XREFs of ?OnNextApp@CTransportControlsManager@@QEAAJXZ @ 0x1803D9FD8
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1803D41FC (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180150F1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x180150F48 (WPP_SF_d.c)
 *     ??0?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803D8830 (--0-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??1?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803D8D68 (--1-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ?Destroy@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803D93EC (-Destroy@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ @ 0x1803DAA58 (-StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803DAB78 (-Stop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z @ 0x1803DC878 (-_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1803DD3F4 (-reset@-$shared_object@V-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 */

__int64 __fastcall CTransportControlsManager::OnNextApp(CTransportControlsManager *this)
{
  int NextCurrentSession; // edi
  PVOID *v3; // rcx
  struct INowPlayingSession *v4; // rbx
  struct INowPlayingSession *v6[2]; // [rsp+20h] [rbp-E0h] BYREF
  void **v7; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[24]; // [rsp+38h] [rbp-C8h] BYREF
  int v9; // [rsp+50h] [rbp-B0h]
  _BYTE v10[248]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v11[16]; // [rsp+160h] [rbp+60h] BYREF

  NextCurrentSession = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids);
  }
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v7);
  v7 = &MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  MTCUITelemetry::MTCUISwitcherPressed::StartActivity((MTCUITelemetry::MTCUISwitcherPressed *)&v7);
  if ( !*((_BYTE *)this + 168) )
  {
    if ( !*((_QWORD *)this + 3) )
    {
      NextCurrentSession = -2147467261;
      v3 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_20;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        goto LABEL_16;
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids,
        -2147467261);
LABEL_15:
      v3 = (PVOID *)WPP_GLOBAL_Control;
LABEL_16:
      if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 2u )
        WPP_SF_d((__int64)v3[2], 0x2Du, (__int64)&WPP_bf3d6a3d25753c69fdbdcb7fc7f0b7a9_Traceguids, NextCurrentSession);
      goto LABEL_20;
    }
    v6[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6);
    NextCurrentSession = CTransportControlsManager::_GetNextCurrentSession(this, v6);
    if ( NextCurrentSession >= 0 )
    {
      v4 = v6[0];
      if ( v6[0] )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
        NextCurrentSession = (*(__int64 (__fastcall **)(struct INowPlayingSession *, char *))(*(_QWORD *)v4 + 96LL))(
                               v4,
                               (char *)this + 208);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6);
    if ( NextCurrentSession < 0 )
      goto LABEL_15;
  }
LABEL_20:
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v7,
    (unsigned int)NextCurrentSession);
  v7 = &MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v7);
  wil::details::shared_object<wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v11);
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
  if ( v9 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  return (unsigned int)NextCurrentSession;
}
