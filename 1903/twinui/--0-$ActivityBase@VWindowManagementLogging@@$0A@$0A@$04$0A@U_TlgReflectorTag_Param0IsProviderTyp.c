/*
 * XREFs of ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A0230
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x18009F7E0 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ??$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTraceLogging@@SA?AV01@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@Z @ 0x1800BDFAC (--$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTrace.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        const char *contextName,
        bool a3)
{
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbx
  wil::StoredFailureInfo *p_m_failure; // rcx

  p_m_activityData = &this->m_activityData;
  this->__vftable = (wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  this->m_callbackHolder.m_ppThreadList = 0LL;
  this->m_callbackHolder.m_pCallContext = &this->m_activityData.m_callContext;
  this->m_callbackHolder.m_pCallback = this;
  this->m_callbackHolder.m_pNext = 0LL;
  this->m_callbackHolder.m_threadId = 0;
  this->m_pActivityData = &this->m_activityData;
  p_m_failure = &this->m_activityData.m_failure;
  p_m_activityData->m_State = Created;
  p_m_activityData->m_HasRelatedId = 0;
  p_m_activityData->m_callContext.contextName = contextName;
  p_m_activityData->m_callContext.m_ownsMessage = 0;
  p_m_activityData->m_callContext.contextId = 0;
  p_m_activityData->m_callContext.contextMessage = 0LL;
  *(_QWORD *)&p_m_activityData->m_stopCountExpected = 1LL;
  p_m_failure->m_spStrings.m_pCopy = 0LL;
  p_m_failure->m_spStrings.m_size = 0LL;
  memset_0(p_m_failure, 0, 0x90uLL);
  p_m_activityData->m_lock.m_lock.Ptr = 0LL;
  this->m_sharedActivityData.m_pCopy = 0LL;
}
