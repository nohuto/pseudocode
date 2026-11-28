/*
 * XREFs of ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180285B34
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067070 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087B7C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027FCD0 (--1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180282770 (-StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180284490 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802862F8 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x180286368 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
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
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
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
        v7 = 921;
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
        v7 = 926;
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
        v7 = 933;
        goto LABEL_21;
      }
      InputDialMenuStateModel::_EnsureMenuPopulated(this);
      v5 = this->_stateModelHandler->RepositionInputDialMenuIfIntersectsWithIHM(this->_stateModelHandler);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 936;
        goto LABEL_21;
      }
      v5 = InputDialMenuStateModel::_SetupToolPreview(this);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 937;
        goto LABEL_21;
      }
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v4);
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
  v7 = 916;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v5);
LABEL_23:
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::~ProcessTouchEventActivity(&activity);
  return v6;
}
