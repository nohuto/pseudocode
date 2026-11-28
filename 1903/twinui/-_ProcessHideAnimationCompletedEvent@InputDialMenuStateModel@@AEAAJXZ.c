/*
 * XREFs of ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180284D0C
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800896C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802264DC (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180282854 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802862F8 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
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
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&this->_menuDeactivationToHiddenActivity,
    &threadWatcher);
  v3 = this->_stateModelHandler->HideViewExperience(this->_stateModelHandler);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 696;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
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
    v5 = 697;
    goto LABEL_5;
  }
  DesktopWindow = GetDesktopWindow();
  NotifyWinEvent(0x28u, DesktopWindow, 0, 0);
  if ( this->_menuDeactivationToHiddenActivity.m_pActivityData->m_State == Started )
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      p_menuDeactivationToHiddenActivity,
      0);
  v4 = 0;
LABEL_9:
  if ( threadWatcher.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&threadWatcher.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&threadWatcher.m_callContext);
  return v4;
}
