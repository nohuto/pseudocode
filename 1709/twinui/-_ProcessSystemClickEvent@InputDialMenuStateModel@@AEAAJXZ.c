/*
 * XREFs of ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290E18
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089DFC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180283E2C (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180283E54 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18028B078 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto_ea_18028B078.c)
 *     ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x18028BB50 (--4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x18028BBC8 (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z @ 0x18028CD00 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z.c)
 *     ?StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18028DCB4 (-StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18028DD80 (-StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18028E29C (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18028F418 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?UpdateShowMenuActivityState@InputDialMenuStateModel@@QEAAJXZ @ 0x18028F4D4 (-UpdateShowMenuActivityState@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x18028F9D4 (-_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FC5C (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FD40 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802919C0 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ @ 0x1802A5C0C (-ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessSystemClickEvent(InputDialMenuStateModel *this)
{
  bool v2; // r8
  ViewState viewState; // eax
  HRESULT v4; // ebx
  unsigned int v5; // edx
  HRESULT updated; // edi
  unsigned int v8; // edx
  bool v9; // r8
  bool v10; // r8
  HRESULT v11; // eax
  unsigned int v12; // edx
  bool v13[8]; // [rsp+38h] [rbp-D0h] BYREF
  _LARGE_INTEGER SystemTime; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-C0h]
  InputDial::InputDialTelemetry::MenuActivationToShownActivity activity; // [rsp+50h] [rbp-B8h] BYREF
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v17; // [rsp+198h] [rbp+90h] BYREF
  void *retaddr; // [rsp+300h] [rbp+1F8h]

  v15 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x2E0u,
    "SystemClickEvent: viewState=%d",
    this->_viewState);
  v13[0] = 0;
  InputDialMenuStateModel::_CheckAndFixUIStateTimeout(this, v13);
  if ( v13[0] )
    return 0LL;
  this->_stateModelHandler->CancelToolPreviewDismissTimer(this->_stateModelHandler);
  viewState = this->_viewState;
  if ( (unsigned int)viewState <= ViewState_Filled )
  {
    updated = InputDialMenuStateModel::UpdateShowMenuActivityState(this);
    if ( updated < 0 )
    {
      v8 = 749;
      goto LABEL_32;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      "MenuActivationToShownActivity",
      v10);
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
    InputDial::InputDialTelemetry::MenuActivationToShownActivity::StartActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder);
    v11 = InputGlobalToolHandler::ResetInputDialAngleParameters(this->_globalToolsHandler._Ptr);
    updated = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)&v13[4] = 0;
      v11 = this->_stateModelHandler->RefreshIhmStateAndPosition(this->_stateModelHandler, (IHM_DISPLAY_MODE *)&v13[4]);
      updated = v11;
      if ( v11 >= 0 )
      {
        NtQuerySystemTime(&SystemTime);
        this->_viewStateChangeTimeStamp = SystemTime.QuadPart;
        this->_viewState = ViewState_FullScreenPortrait;
        this->_stateModelHandler->ShowViewExperience(this->_stateModelHandler);
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
          &v17,
          (wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          0);
        v17.__vftable = (wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=(
          &this->_menuActivationToShownActivity,
          (InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&v17);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&v17);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder);
        return 0LL;
      }
      v12 = 756;
    }
    else
    {
      v12 = 753;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v11);
    InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder);
    return (unsigned int)updated;
  }
  if ( viewState == ViewState_Snapped )
  {
    switch ( this->_menuVisibility )
    {
      case Activated:
        this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
        InputDialMenuStateModel::_SetMenuVisibility(this, (MenuVisibility)4);
        break;
      case Hidden:
        this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
        this->_stateModelHandler->CancelToolPreviewDismissTimer(this->_stateModelHandler);
        InputDialMenuStateModel::ProcessEvent(this, (EventType)10);
        break;
      case Dismissed:
        this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
        InputDialMenuStateModel::_SetMenuVisibility(this, Shown);
        if ( this->_menuDeactivationToHiddenActivity.m_pActivityData->m_State == Started )
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            &this->_menuDeactivationToHiddenActivity,
            0);
        break;
    }
    if ( this->_menuVisibility == 4 )
    {
      if ( this->_menuDeactivationToHiddenActivity.m_pActivityData->m_State != Started )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
          (wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          "MenuDeactivationToHiddenActivity",
          v2);
        activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::StartActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&activity.m_callbackHolder);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=(
          &this->_menuDeactivationToHiddenActivity,
          (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&activity.m_callbackHolder);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&activity.m_callbackHolder);
      }
      v4 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent(this);
      if ( v4 < 0 )
      {
        v5 = 794;
LABEL_16:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v5,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v4);
        return (unsigned int)v4;
      }
      return 0LL;
    }
    if ( this->_menuVisibility == Shown || this->_menuVisibility == 5 )
    {
      *(_DWORD *)&v13[4] = 0;
      updated = this->_stateModelHandler->RefreshIhmStateAndPosition(
                  this->_stateModelHandler,
                  (IHM_DISPLAY_MODE *)&v13[4]);
      if ( updated < 0 )
      {
        v8 = 799;
LABEL_32:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v8,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          updated);
        return (unsigned int)updated;
      }
      InputDialMenuStateModel::_EnsureMenuPopulated(this);
      if ( this->_menuVisibility == Shown )
      {
        updated = InputDialMenuStateModel::UpdateShowMenuActivityState(this);
        if ( updated < 0 )
        {
          v8 = 804;
          goto LABEL_32;
        }
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
          (wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          "MenuActivationToShownActivity",
          v9);
        activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::StartActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=(
          &this->_menuActivationToShownActivity,
          (InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDial::InputDialTelemetry::MenuActivationToShownActivity *)&activity.m_callbackHolder);
        updated = InputGlobalToolHandler::ResetInputDialAngleParameters(this->_globalToolsHandler._Ptr);
        if ( updated < 0 )
        {
          v8 = 808;
          goto LABEL_32;
        }
      }
      InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
      updated = this->_stateModelHandler->RepositionInputDialMenuIfIntersectsWithIHM(this->_stateModelHandler);
      if ( updated >= 0 )
      {
        InputDialMenuStateModel::_SetMenuVisibility(this, Activated);
        v4 = this->_stateModelHandler->AnimateIn(this->_stateModelHandler);
        if ( v4 < 0 )
        {
          v5 = 815;
          goto LABEL_16;
        }
        return 0LL;
      }
      v8 = 812;
      goto LABEL_32;
    }
  }
  return 0LL;
}
