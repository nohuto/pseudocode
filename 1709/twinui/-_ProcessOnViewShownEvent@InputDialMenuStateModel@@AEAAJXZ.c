/*
 * XREFs of ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290B6C
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18028F418 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FC5C (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802919C0 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180397E70 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessOnViewShownEvent(InputDialMenuStateModel *this)
{
  unsigned int v2; // ebx
  HRESULT v3; // eax
  unsigned int v4; // edx
  wil::ActivityThreadWatcher threadWatcher; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  _LARGE_INTEGER SystemTime; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->_menuActivationToShownActivity,
    &threadWatcher);
  if ( this->_viewState != ViewState_FullScreenPortrait )
  {
    v2 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x297u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      -2147467259);
    goto LABEL_11;
  }
  NtQuerySystemTime(&SystemTime);
  this->_viewStateChangeTimeStamp = SystemTime.QuadPart;
  this->_viewState = ViewState_Snapped;
  InputDialMenuStateModel::_EnsureMenuPopulated(this);
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
  v3 = this->_stateModelHandler->SendLastKnownOnScreenInfo(this->_stateModelHandler);
  v2 = v3;
  if ( v3 < 0 )
  {
    v4 = 674;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3);
    goto LABEL_11;
  }
  v3 = this->_stateModelHandler->SelectMenuItem(this->_stateModelHandler, this->_selectedTool.ActiveToolIndex);
  v2 = v3;
  if ( v3 < 0 )
  {
    v4 = 676;
    goto LABEL_9;
  }
  InputDialMenuStateModel::_SetMenuVisibility(this, Activated);
  v3 = this->_stateModelHandler->AnimateIn(this->_stateModelHandler);
  v2 = v3;
  if ( v3 < 0 )
  {
    v4 = 679;
    goto LABEL_9;
  }
  v2 = 0;
LABEL_11:
  if ( threadWatcher.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&threadWatcher.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&threadWatcher.m_callContext);
  return v2;
}
