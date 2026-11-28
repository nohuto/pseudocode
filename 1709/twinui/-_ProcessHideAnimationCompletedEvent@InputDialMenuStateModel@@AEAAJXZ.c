/*
 * XREFs of ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18029050C
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18028E29C (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802919C0 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180397E70 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessHideAnimationCompletedEvent(InputDialMenuStateModel *this)
{
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *p_menuDeactivationToHiddenActivity; // rsi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  HWND DesktopWindow; // rax
  wil::ActivityThreadWatcher threadWatcher; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  p_menuDeactivationToHiddenActivity = &this->_menuDeactivationToHiddenActivity;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->_menuDeactivationToHiddenActivity,
    &threadWatcher);
  v3 = this->_stateModelHandler->HideViewExperience(this->_stateModelHandler);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 695;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3);
    goto LABEL_9;
  }
  v3 = InputDialMenuStateModel::_SetMenuVisibility(this, Shown);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 696;
    goto LABEL_5;
  }
  DesktopWindow = GetDesktopWindow();
  NotifyWinEvent(0x28u, DesktopWindow, 0, 0);
  if ( this->_menuDeactivationToHiddenActivity.m_pActivityData->m_State == Started )
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      p_menuDeactivationToHiddenActivity,
      0);
  v4 = 0;
LABEL_9:
  if ( threadWatcher.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&threadWatcher.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&threadWatcher.m_callContext);
  return v4;
}
