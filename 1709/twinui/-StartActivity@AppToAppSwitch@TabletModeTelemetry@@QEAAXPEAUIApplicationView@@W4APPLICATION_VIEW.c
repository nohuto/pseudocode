/*
 * XREFs of ?StartActivity@AppToAppSwitch@TabletModeTelemetry@@QEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180420688
 * Callers:
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x18041B060 (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007DD0C (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z @ 0x18041BB6C (-CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z.c)
 */

void __fastcall TabletModeTelemetry::AppToAppSwitch::StartActivity(
        TabletModeTelemetry::AppToAppSwitch *this,
        IApplicationView *sourceView,
        APPLICATION_VIEW_SIZE_PREFERENCE sourcePref,
        IApplicationView *targetView,
        APPLICATION_VIEW_SIZE_PREFERENCE targetPref)
{
  IApplicationView_vtbl *v9; // rax
  IApplicationView_vtbl *v10; // rax
  wil::details::static_lazy<WindowManagementLogging> *v11; // rcx
  WindowManagementLogging *v12; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  wchar_t *v15; // rbx
  wchar_t *pszStringData; // rcx
  const wchar_t *v17; // rax
  const wchar_t *v18; // rax
  const _GUID *v19; // rax
  DWORD v20; // [rsp+30h] [rbp-91h] BYREF
  APPLICATION_VIEW_SIZE_PREFERENCE v21; // [rsp+34h] [rbp-8Dh] BYREF
  APPLICATION_VIEW_SIZE_PREFERENCE v22; // [rsp+38h] [rbp-89h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > targetAppID; // [rsp+40h] [rbp-81h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > sourceAppID; // [rsp+58h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+70h] [rbp-51h] BYREF

  memset(&sourceAppID, 0, sizeof(sourceAppID));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&sourceAppID);
  v9 = sourceView->__vftable;
  sourceAppID._cchStringData = -1LL;
  sourceAppID._cchStringDataCapacity = -1LL;
  v9->GetAppUserModelId(sourceView, &sourceAppID._pszStringData);
  memset(&targetAppID, 0, sizeof(targetAppID));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&targetAppID);
  v10 = targetView->__vftable;
  targetAppID._cchStringData = -1LL;
  targetAppID._cchStringDataCapacity = -1LL;
  v10->GetAppUserModelId(targetView, &targetAppID._pszStringData);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v12 = wil::details::static_lazy<WindowManagementLogging>::get(
          v11,
          (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v12->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v12->m_providerHandle, 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Reserved = 0;
    v15 = (wchar_t *)pszStatus;
    v20 = CurrentThreadId;
    pszStringData = (wchar_t *)pszStatus;
    _TlgData[2].Ptr = (unsigned __int64)&v20;
    _TlgData[2].Size = 4;
    if ( sourceAppID._pszStringData )
      pszStringData = sourceAppID._pszStringData;
    v17 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(pszStringData);
    TlgCreateWsz(&_TlgData[3], v17);
    if ( targetAppID._pszStringData )
      v15 = targetAppID._pszStringData;
    v18 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(v15);
    TlgCreateWsz(&_TlgData[4], v18);
    _TlgData[5].Reserved = 0;
    _TlgData[6].Reserved = 0;
    _TlgData[5].Ptr = (unsigned __int64)&v21;
    v22 = targetPref;
    _TlgData[6].Ptr = (unsigned __int64)&v22;
    v21 = sourcePref;
    _TlgData[5].Size = 4;
    _TlgData[6].Size = 4;
    v19 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`TabletModeTelemetry::AppToAppSwitch::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v19,
      7u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&targetAppID);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&sourceAppID);
}
