/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x18046B870
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x18046B454 (shell--TaskScheduler--AddTask__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows--Internal--Nativ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007B8B4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x1800B6830 (--0-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ??4?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18046BC90 (--4-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
        const CTransportControlsManager::SwitchToCurrentMediaApp::__l8::<lambda_a7babc43414f5e59c0e3c34e043606a8> *func,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *param,
        __int64 *a3)
{
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *Data4; // rbx
  __int64 v7; // rax

  *(&func->activity.m_callbackHolder.m_threadId + 1) = 0;
  Data4 = (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)func->activity.m_activityData.m_Id.Data4;
  LODWORD(func->activity.m_callbackHolder.m_pCallContext) = 0;
  func->activity.m_pActivityData = 0LL;
  func->activity.m_activityData.m_State = Created;
  func->sessionWindow = (HWND__ *)shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::_vftable_;
  func->activity.m_callbackHolder.m_threadId = 1;
  func->activity.__vftable = (MTCUITelemetry::MTCUIMetadataPressed_vtbl *)CAppBarTask::`vftable'{for `IServiceProvider'};
  func->activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)CAppBarTask::`vftable'{for `IQueryContinue'};
  func->activity.m_callbackHolder.m_pCallback = (wil::details::IFailureCallback *)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  func->activity.m_callbackHolder.m_pNext = (wil::details::ThreadFailureCallbackHolder *)CAppBarTask::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)&func->activity.m_activityData.m_Id.Data1 = param->_pszStringData;
  *(_QWORD *)func->activity.m_activityData.m_Id.Data4 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)&func->activity.m_activityData.m_CapturedRelatedId,
    (wil::details::IFailureCallback *)func->activity.m_activityData.m_Id.Data4,
    0LL,
    1);
  Data4->m_pActivityData = &Data4->m_activityData;
  wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
    &Data4->m_activityData,
    0LL);
  Data4->m_sharedActivityData.m_pCopy = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    Data4,
    (const wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&param->_cchStringData);
  Data4->__vftable = (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)MTCUITelemetry::MTCUIMetadataPressed::`vftable';
  *(_QWORD *)func[1].activity.m_activityData.m_Id.Data4 = a3[1];
  *(_QWORD *)&func[1].activity.m_activityData.m_CapturedRelatedId.Data1 = a3[2];
  v7 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)&func[1].activity.m_activityData.m_Id.Data1 = v7;
}
