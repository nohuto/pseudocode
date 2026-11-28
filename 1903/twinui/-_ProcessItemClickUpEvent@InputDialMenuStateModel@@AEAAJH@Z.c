/*
 * XREFs of ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180284FA0
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067070 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087B7C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027FC78 (--1ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802825A8 (-StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802846E0 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessItemClickUpEvent(
        InputDialMenuStateModel *this,
        int __formal,
        bool a3)
{
  HRESULT v4; // edx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ProcessItemClickUpEventActivity",
    a3);
  activity.__vftable = (InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity_vtbl *)InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::StartActivity(&activity);
  if ( this->_menuVisibility == 4 && (v5 = InputDialMenuStateModel::_ProcessClickEvent(this), v6 = v5, v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3E8u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v5);
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v4);
    v6 = 0;
  }
  InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::~ProcessItemClickUpEventActivity(&activity);
  return v6;
}
