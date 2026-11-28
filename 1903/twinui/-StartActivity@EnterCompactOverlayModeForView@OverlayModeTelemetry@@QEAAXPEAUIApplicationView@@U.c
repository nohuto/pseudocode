/*
 * XREFs of ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x18019E7CC
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18007CD20 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800246DC (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(
        OverlayModeTelemetry::EnterCompactOverlayModeForView *this,
        IApplicationView *view,
        tagSIZE preferredSize,
        unsigned int enterStyle)
{
  int cx; // ebx
  wil::details::static_lazy<WindowManagementLogging> *v8; // rcx
  WindowManagementLogging *v9; // rax
  const _TlgProvider_t *m_providerHandle; // rsi
  unsigned int v11; // r10d
  const _GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appID; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h]
  tagSIZE v17; // [rsp+60h] [rbp-A8h]
  IApplicationView *v18; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[9]; // [rsp+70h] [rbp-98h] BYREF
  int v20; // [rsp+100h] [rbp-8h]
  int v21; // [rsp+104h] [rbp-4h]

  _TlgData[0].Ptr = -2LL;
  cx = preferredSize.cx;
  v17 = preferredSize;
  appID._cchStringData = 0LL;
  appID._cchStringDataCapacity = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appID._cchStringData);
  appID._cchStringDataCapacity = -1LL;
  v16 = -1LL;
  if ( view->GetAppUserModelId(view, (wchar_t **)&appID._cchStringData) >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    v9 = wil::details::static_lazy<WindowManagementLogging>::get(
           v8,
           (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    m_providerHandle = v9->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x400000000000uLL) )
    {
      *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      _TlgData[3].Ptr = 8LL;
      CurrentThreadId = GetCurrentThreadId();
      *(_QWORD *)&_TlgData[3].Size = &CurrentThreadId;
      _TlgData[4].Ptr = 4LL;
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[4].Size, (const wchar_t *)appID._cchStringData);
      v14 = cx;
      *(_QWORD *)&_TlgData[5].Size = &v14;
      _TlgData[6].Ptr = v11;
      appID._pszStringData = (wchar_t *)__PAIR64__(enterStyle, v17.cy);
      *(_QWORD *)&_TlgData[6].Size = &appID;
      _TlgData[7].Ptr = v11;
      *(_QWORD *)&_TlgData[7].Size = (char *)&appID._pszStringData + 4;
      _TlgData[8].Ptr = v11;
      v18 = view;
      *(_QWORD *)&_TlgData[8].Size = &v18;
      v20 = 8;
      v21 = 0;
      v12 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
      TlgWrite(
        m_providerHandle,
        (char *)&TlgEvent_161._TlgChannel,
        &this->m_pActivityData->m_Id,
        v12,
        9u,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
    if ( !this->m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appID._cchStringData);
}
