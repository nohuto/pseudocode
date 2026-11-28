/*
 * XREFs of ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FEBC
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180290784 (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089DFC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180283E54 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x18028BBC8 (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18028DD80 (-StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FD40 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802919C0 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802A4D84 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessClickEvent(InputDialMenuStateModel *this)
{
  bool v2; // r8
  ViewState viewState; // eax
  HRESULT v4; // ebx
  unsigned int v5; // edx
  MenuVisibility menuVisibility; // eax
  int v8; // ecx
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v9; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x338u,
    "ClickEvent: viewState=%d",
    this->_viewState);
  viewState = this->_viewState;
  if ( viewState )
  {
    if ( viewState == ViewState_Snapped )
    {
      if ( this->_menuVisibility
        && this->_menuVisibility != 5
        && this->_menuDeactivationToHiddenActivity.m_pActivityData->m_State != Started )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
          &v9,
          "MenuDeactivationToHiddenActivity",
          v2);
        v9.__vftable = (wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::StartActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&v9);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=(
          &this->_menuDeactivationToHiddenActivity,
          (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&v9);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&v9);
      }
      if ( this->_menuVisibility == Activated )
      {
        this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
        InputDialMenuStateModel::_SetMenuVisibility(this, (MenuVisibility)4);
      }
      menuVisibility = this->_menuVisibility;
      if ( this->_menuVisibility == 4 )
      {
        v4 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent(this);
        if ( v4 < 0 )
        {
          v5 = 850;
          goto LABEL_4;
        }
      }
      else if ( (unsigned int)menuVisibility <= 5 )
      {
        v8 = 43;
        if ( _bittest(&v8, menuVisibility) )
        {
          v4 = InputGlobalToolHandler::ExecuteClickCommand(this->_globalToolsHandler._Ptr);
          if ( v4 < 0 )
          {
            v5 = 858;
            goto LABEL_4;
          }
        }
      }
    }
  }
  else
  {
    v4 = InputGlobalToolHandler::ExecuteClickCommand(this->_globalToolsHandler._Ptr);
    if ( v4 < 0 )
    {
      v5 = 829;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v5,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v4);
      return (unsigned int)v4;
    }
  }
  return 0LL;
}
