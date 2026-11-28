/*
 * XREFs of ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180285398
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800896C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802264DC (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x180283BF0 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180284490 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802862F8 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessOnViewShownEvent(InputDialMenuStateModel *this)
{
  unsigned int v2; // ebx
  HRESULT v3; // r9d
  unsigned int v4; // edx
  int v5; // eax
  wil::ActivityThreadWatcher threadWatcher; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  _LARGE_INTEGER SystemTime; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&this->_menuActivationToShownActivity,
    &threadWatcher);
  if ( this->_viewState != Hidden )
  {
    v2 = -2147467259;
    v3 = -2147467259;
    v4 = 664;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3);
    goto LABEL_12;
  }
  NtQuerySystemTime(&SystemTime);
  this->_viewStateChangeTimeStamp = SystemTime.QuadPart;
  this->_viewState = Activated;
  InputDialMenuStateModel::_EnsureMenuPopulated(this);
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
  v5 = this->_stateModelHandler->SendLastKnownOnScreenInfo(this->_stateModelHandler);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = 675;
LABEL_9:
    v3 = v5;
    goto LABEL_10;
  }
  v5 = this->_stateModelHandler->SelectMenuItem(this->_stateModelHandler, this->_selectedTool.ActiveToolIndex);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = 677;
    goto LABEL_9;
  }
  InputDialMenuStateModel::_SetMenuVisibility(this, Activated);
  v5 = this->_stateModelHandler->AnimateIn(this->_stateModelHandler);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = 680;
    goto LABEL_9;
  }
  v2 = 0;
LABEL_12:
  if ( threadWatcher.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&threadWatcher.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&threadWatcher.m_callContext);
  return v2;
}
