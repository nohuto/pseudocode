/*
 * XREFs of ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802846E0
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180284FA0 (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089914 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802773C0 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802802FC (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z @ 0x1802821EC (-StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180284578 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802862F8 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180299A58 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessClickEvent(InputDialMenuStateModel *this)
{
  bool v2; // r8
  ViewState viewState; // eax
  HRESULT v4; // ebx
  unsigned int v5; // edx
  MenuVisibility menuVisibility; // ecx
  SESSION_IDLE_STATE_FLAGS idleStateFlags; // edx
  int v9; // eax
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> v10; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x344u,
    "ClickEvent: viewState=%d",
    this->_viewState);
  viewState = this->_viewState;
  if ( viewState )
  {
    if ( viewState == Activated )
    {
      menuVisibility = this->_menuVisibility;
      if ( this->_menuVisibility
        && menuVisibility != 5
        && this->_menuDeactivationToHiddenActivity.m_pActivityData->m_State != Started )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          &v10,
          "MenuDeactivationToHiddenActivity",
          v2);
        idleStateFlags = this->_idleStateFlags;
        v10.__vftable = (wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::StartActivity(
          (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&v10,
          idleStateFlags);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=(
          &this->_menuDeactivationToHiddenActivity,
          (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&v10);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)&v10);
        menuVisibility = this->_menuVisibility;
      }
      if ( menuVisibility == Activated )
      {
        this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
        InputDialMenuStateModel::_SetMenuVisibility(this, (MenuVisibility)4);
        menuVisibility = this->_menuVisibility;
      }
      if ( menuVisibility == 4 )
      {
        v4 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent(this);
        if ( v4 < 0 )
        {
          v5 = 862;
          goto LABEL_4;
        }
      }
      else if ( (unsigned int)menuVisibility <= 5 )
      {
        v9 = 43;
        if ( _bittest(&v9, menuVisibility) )
        {
          v4 = InputGlobalToolHandler::ExecuteClickCommand(this->_globalToolsHandler._Ptr);
          if ( v4 < 0 )
          {
            v5 = 870;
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
      v5 = 841;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v4);
      return (unsigned int)v4;
    }
  }
  return 0LL;
}
