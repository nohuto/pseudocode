/*
 * XREFs of ??4?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803B645C
 * Callers:
 *     ??4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803B6568 (--4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803BD610 (--4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803FA98C (--4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??4StoredCallContextInfo@details@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089668 (--4StoredCallContextInfo@details@wil@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4StoredFailureInfo@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18019A160 (--4StoredFailureInfo@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1803B7858 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag__ea_1803B7858.c)
 */

wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *__fastcall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *other)
{
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // r14
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *v4; // rdi
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *p_m_object; // rcx
  wil::details::ThreadFailureCallbackHolder *p_m_callbackHolder; // rcx
  unsigned int m_threadId; // eax
  bool v9; // zf

  p_m_activityData = &other->m_activityData;
  v4 = &this->m_activityData;
  this->m_activityData.m_State = other->m_activityData.m_State;
  this->m_activityData.m_HasRelatedId = other->m_activityData.m_HasRelatedId;
  this->m_activityData.m_Id = other->m_activityData.m_Id;
  this->m_activityData.m_CapturedRelatedId = other->m_activityData.m_CapturedRelatedId;
  other->m_activityData.m_State = Created;
  other->m_activityData.m_HasRelatedId = 0;
  wil::details::StoredCallContextInfo::operator=(
    &this->m_activityData.m_callContext,
    &other->m_activityData.m_callContext);
  v4->m_result = p_m_activityData->m_result;
  wil::StoredFailureInfo::operator=(&v4->m_failure, &p_m_activityData->m_failure);
  v4->m_stopCountExpected = p_m_activityData->m_stopCountExpected;
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&this->m_sharedActivityData);
  this->m_sharedActivityData.m_pCopy = other->m_sharedActivityData.m_pCopy;
  other->m_sharedActivityData.m_pCopy = 0LL;
  p_m_object = &this->m_sharedActivityData.m_pCopy->m_object;
  if ( !this->m_sharedActivityData.m_pCopy )
    p_m_object = v4;
  this->m_pActivityData = p_m_object;
  this->m_callbackHolder.m_pCallContext = &p_m_object->m_callContext;
  p_m_callbackHolder = &this->m_callbackHolder;
  m_threadId = this->m_callbackHolder.m_threadId;
  if ( other->m_callbackHolder.m_threadId )
  {
    if ( !m_threadId )
      wil::details::ThreadFailureCallbackHolder::StartWatching(p_m_callbackHolder);
  }
  else if ( m_threadId )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(p_m_callbackHolder);
  }
  v9 = other->m_callbackHolder.m_threadId == 0;
  other->m_pActivityData = p_m_activityData;
  if ( !v9 )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&other->m_callbackHolder);
  return this;
}
