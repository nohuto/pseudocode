/*
 * XREFs of ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x18035B488
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x18035A140 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000730C (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x18008DC2C (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z @ 0x18035AAA4 (-GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z.c)
 */

void __fastcall ProjectionManagerTelemetry::DoProjectionTaskActivity::StartActivity(
        ProjectionManagerTelemetry::DoProjectionTaskActivity *this,
        unsigned int taskType,
        HWND__ *targetWindowHandle,
        HWND__ *anchorWindowHandle,
        wchar_t *pszDisplayInstanceId,
        wchar_t *pszAEPDeviceIdToDisconnect)
{
  wil::details::static_lazy<ProjectionManagerLogging> *v10; // rcx
  ProjectionManagerLogging *v11; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const wchar_t *TaskName; // rax
  const _GUID *v14; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-A9h] BYREF
  HWND__ *v16; // [rsp+38h] [rbp-A1h] BYREF
  HWND__ *v17; // [rsp+40h] [rbp-99h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[9]; // [rsp+50h] [rbp-89h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v11 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v10,
          (void (__fastcall *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  m_providerHandle = v11->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v11->m_providerHandle, 0x200000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    _TlgData[2].Size = 8;
    *(_QWORD *)&_TlgData[3].Size = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[3].Ptr = (unsigned __int64)&CurrentThreadId;
    TaskName = ProjectionManagerTelemetry::GetTaskName(taskType);
    TlgCreateWsz(&_TlgData[4], TaskName);
    v16 = targetWindowHandle;
    _TlgData[5].Ptr = (unsigned __int64)&v16;
    *(_QWORD *)&_TlgData[5].Size = 8LL;
    _TlgData[6].Ptr = (unsigned __int64)&v17;
    v17 = anchorWindowHandle;
    *(_QWORD *)&_TlgData[6].Size = 8LL;
    TlgCreateWsz(&_TlgData[7], pszDisplayInstanceId);
    TlgCreateWsz(&_TlgData[8], pszAEPDeviceIdToDisconnect);
    v14 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(m_providerHandle, (char *)&TlgEvent_795._TlgChannel, &this->m_pActivityData->m_Id, v14, 9u, _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
