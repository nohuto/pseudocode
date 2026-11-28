/*
 * XREFs of ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802912E0
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18028B5F0 (--1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18028E1E4 (-StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FC5C (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802919C0 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x180291A2C (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessTouchEvent(InputDialMenuStateModel *this, __int64 a2, bool a3)
{
  HRESULT v4; // edx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  MenuVisibility v8; // edx
  IHM_DISPLAY_MODE ihmMode; // [rsp+20h] [rbp-168h] BYREF
  __int64 v11; // [rsp+28h] [rbp-160h]
  InputDial::InputDialTelemetry::ProcessTouchEventActivity activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v11 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ProcessTouchEventActivity",
    a3);
  activity.__vftable = (InputDial::InputDialTelemetry::ProcessTouchEventActivity_vtbl *)InputDial::InputDialTelemetry::ProcessTouchEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::StartActivity(&activity);
  this->_stateModelHandler->CancelToolPreviewDismissTimer(this->_stateModelHandler);
  if ( this->_menuVisibility != Activated )
  {
    if ( this->_menuVisibility == Hidden )
    {
      v5 = this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 909;
        goto LABEL_21;
      }
      v8 = 5;
    }
    else
    {
      if ( this->_menuVisibility != Dismissed )
        goto LABEL_14;
      v5 = this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 914;
        goto LABEL_21;
      }
      v8 = Shown;
    }
LABEL_13:
    InputDialMenuStateModel::_SetMenuVisibility(this, v8);
LABEL_14:
    if ( this->_menuVisibility == Shown )
    {
      ihmMode = IDM_NONE;
      v5 = this->_stateModelHandler->RefreshIhmStateAndPosition(this->_stateModelHandler, &ihmMode);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 921;
        goto LABEL_21;
      }
      InputDialMenuStateModel::_EnsureMenuPopulated(this);
      v5 = this->_stateModelHandler->RepositionInputDialMenuIfIntersectsWithIHM(this->_stateModelHandler);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 924;
        goto LABEL_21;
      }
      v5 = InputDialMenuStateModel::_SetupToolPreview(this);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 925;
        goto LABEL_21;
      }
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v4);
    v6 = 0;
    goto LABEL_23;
  }
  v5 = this->_stateModelHandler->CancelAnimation(this->_stateModelHandler);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = 4;
    goto LABEL_13;
  }
  v7 = 904;
LABEL_21:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v5);
LABEL_23:
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::~ProcessTouchEventActivity(&activity);
  return v6;
}
