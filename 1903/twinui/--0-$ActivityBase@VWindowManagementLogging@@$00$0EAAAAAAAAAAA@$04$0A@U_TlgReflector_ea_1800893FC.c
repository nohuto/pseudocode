/*
 * XREFs of ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800893FC
 * Callers:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x180048C0C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180063418 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18007CD20 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18019AA30 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x180200880 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x180200BD0 (-OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z.c)
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ @ 0x180201988 (-TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome.c)
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x1803B3350 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803B3510 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x1803B436C (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180087EFC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z @ 0x18008956C (--0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z @ 0x18008962C (--0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z.c)
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *other,
        bool shouldWatchErrors)
{
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rax
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *p_m_object; // rcx
  bool v7; // zf

  this->__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    &this->m_callbackHolder,
    this,
    0LL,
    shouldWatchErrors);
  this->m_activityData.m_State = Created;
  this->m_activityData.m_HasRelatedId = 0;
  this->m_activityData.m_State = other->m_activityData.m_State;
  this->m_activityData.m_HasRelatedId = other->m_activityData.m_HasRelatedId;
  this->m_activityData.m_Id = other->m_activityData.m_Id;
  this->m_activityData.m_CapturedRelatedId = other->m_activityData.m_CapturedRelatedId;
  other->m_activityData.m_State = Created;
  other->m_activityData.m_HasRelatedId = 0;
  wil::details::StoredCallContextInfo::StoredCallContextInfo(
    &this->m_activityData.m_callContext,
    &other->m_activityData.m_callContext);
  this->m_activityData.m_stopCountExpected = other->m_activityData.m_stopCountExpected;
  this->m_activityData.m_result = other->m_activityData.m_result;
  wil::StoredFailureInfo::StoredFailureInfo(&this->m_activityData.m_failure, &other->m_activityData.m_failure);
  this->m_activityData.m_lock.m_lock.Ptr = 0LL;
  this->m_sharedActivityData.m_pCopy = other->m_sharedActivityData.m_pCopy;
  other->m_sharedActivityData.m_pCopy = 0LL;
  m_pCopy = this->m_sharedActivityData.m_pCopy;
  p_m_object = &m_pCopy->m_object;
  if ( !m_pCopy )
    p_m_object = &this->m_activityData;
  this->m_pActivityData = p_m_object;
  this->m_callbackHolder.m_pCallContext = &p_m_object->m_callContext;
  v7 = other->m_callbackHolder.m_threadId == 0;
  other->m_pActivityData = &other->m_activityData;
  if ( !v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&other->m_callbackHolder);
}
