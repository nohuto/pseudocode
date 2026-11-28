/*
 * XREFs of ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180290CC8
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18028B5C8 (--1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18028E12C (-StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x18028F678 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802919C0 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180291C08 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A50D4 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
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

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ProcessRotationEventActivity",
    a3);
  activity.__vftable = (InputDial::InputDialTelemetry::ProcessRotationEventActivity_vtbl *)InputDial::InputDialTelemetry::ProcessRotationEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::StartActivity(&activity);
  if ( this->_menuVisibility == Activated )
  {
    this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
    InputDialMenuStateModel::_SetMenuVisibility(this, (MenuVisibility)4);
  }
  menuVisibility = this->_menuVisibility;
  if ( this->_menuVisibility != 4 )
  {
    if ( ((menuVisibility - 1) & 0xFFFFFFFB) == 0
      || this->_viewState == ViewState_FullScreenLandscape && menuVisibility == Shown )
    {
      InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 1);
      v7 = InputGlobalToolHandler::ExecuteCommand(this->_globalToolsHandler._Ptr, rotationDelta);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 958;
        goto LABEL_11;
      }
    }
LABEL_12:
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v5);
    v8 = 0;
    goto LABEL_13;
  }
  InputDialMenuStateModel::UpdateToolIndexOnRotation(this, rotationDelta);
  v7 = this->_stateModelHandler->SelectMenuItem(this->_stateModelHandler, this->_selectedTool.ActiveToolIndex);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_12;
  v9 = 950;
LABEL_11:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v7);
LABEL_13:
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::~ProcessRotationEventActivity(&activity);
  return v8;
}
