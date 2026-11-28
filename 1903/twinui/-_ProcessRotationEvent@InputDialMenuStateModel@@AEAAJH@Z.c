/*
 * XREFs of ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802854EC
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067070 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087B7C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027FCA4 (--1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18028268C (-StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x180283E68 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802862F8 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180286568 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180299D9C (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessRotationEvent(
        InputDialMenuStateModel *this,
        int rotationDelta,
        bool a3)
{
  HRESULT v5; // edx
  MenuVisibility menuVisibility; // ecx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  InputDial::InputDialTelemetry::ProcessRotationEventActivity activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ProcessRotationEventActivity",
    a3);
  activity.__vftable = (InputDial::InputDialTelemetry::ProcessRotationEventActivity_vtbl *)InputDial::InputDialTelemetry::ProcessRotationEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::StartActivity(&activity);
  menuVisibility = this->_menuVisibility;
  if ( this->_menuVisibility == Activated )
  {
    this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
    InputDialMenuStateModel::_SetMenuVisibility(this, (MenuVisibility)4);
    menuVisibility = this->_menuVisibility;
  }
  if ( menuVisibility != 4 )
  {
    if ( ((menuVisibility - 1) & 0xFFFFFFFB) == 0 || this->_viewState == Shown && menuVisibility == Shown )
    {
      InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 1);
      v7 = InputGlobalToolHandler::ExecuteCommand(this->_globalToolsHandler._Ptr, rotationDelta);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 970;
        goto LABEL_11;
      }
    }
LABEL_12:
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v5);
    v8 = 0;
    goto LABEL_13;
  }
  InputDialMenuStateModel::UpdateToolIndexOnRotation(this, rotationDelta);
  v7 = this->_stateModelHandler->SelectMenuItem(this->_stateModelHandler, this->_selectedTool.ActiveToolIndex);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_12;
  v9 = 962;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v7);
LABEL_13:
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::~ProcessRotationEventActivity(&activity);
  return v8;
}
