/*
 * XREFs of ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG0@Z @ 0x1802498F8
 * Callers:
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180247848 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x18007E360 (TraceLoggingProviderEnabled.c)
 *     ?get@?$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShellPlacementLogging@Logging@CreativeFramework@@P6AXXZ@Z @ 0x1800ECFE0 (-get@-$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShell.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180247734 (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::StartActivity(
        CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *this,
        const wchar_t *contentId,
        const wchar_t *path)
{
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CreativeFramework::Logging::ShellPlacementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging> *v7; // rcx
  CreativeFramework::Logging::ShellPlacementLogging *v8; // rax
  _RTL_SRWLOCK *m_ptr; // rcx
  CreativeFramework::Logging::ShellPlacementLogging *v10; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  const _GUID *v13; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+30h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-78h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this,
    &result);
  m_pActivityData = this->m_pActivityData;
  v8 = wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::get(
         v7,
         (void (__fastcall *)())lambda_1ed4f7076864bd0286432932670f3ec9_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v8->m_providerHandle, 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  else
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
  m_ptr = result.m_ptr;
  m_pActivityData->m_State = Started;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
  v10 = wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::get(
          (wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging> *)m_ptr,
          (void (__fastcall *)())lambda_1ed4f7076864bd0286432932670f3ec9_::_lambda_invoker_cdecl_);
  m_providerHandle = v10->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v10->m_providerHandle, 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Reserved = 0;
    LODWORD(result.m_ptr) = CurrentThreadId;
    _TlgData[2].Size = 4;
    _TlgData[2].Ptr = (unsigned __int64)&result;
    TlgCreateWsz(&_TlgData[3], contentId);
    TlgCreateWsz(&_TlgData[4], path);
    v13 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v13,
      5u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
