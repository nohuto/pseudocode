/*
 * XREFs of ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802834C0
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18003AA00 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180283D80 (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001BB0C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802761A0 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x18027F0DC (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z @ 0x180280FCC (-StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180283358 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802850D8 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180298838 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessClickEvent(InputDialMenuStateModel *this)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // ecx
  int v7; // edx
  int v8; // eax
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x344u,
    "ClickEvent: viewState=%d",
    *((_DWORD *)this + 78));
  v2 = *((_DWORD *)this + 78);
  if ( v2 )
  {
    if ( v2 == 2 )
    {
      v6 = *(_DWORD *)this;
      if ( *(_DWORD *)this && v6 != 5 && **((_DWORD **)this + 122) != 1 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v9,
          (__int64)"MenuDeactivationToHiddenActivity");
        v7 = *((_DWORD *)this + 316);
        v9[0] = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::StartActivity(
          (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v9,
          v7);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((__int64)this + 928, (__int64)v9);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v9);
        v6 = *(_DWORD *)this;
      }
      if ( v6 == 2 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
        InputDialMenuStateModel::_SetMenuVisibility(this, 4LL);
        v6 = *(_DWORD *)this;
      }
      if ( v6 == 4 )
      {
        v3 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent((InputGlobalToolHandler **)this);
        if ( v3 < 0 )
        {
          v4 = 862LL;
          goto LABEL_4;
        }
      }
      else if ( v6 <= 5 )
      {
        v8 = 43;
        if ( _bittest(&v8, v6) )
        {
          v3 = InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 42));
          if ( v3 < 0 )
          {
            v4 = 870LL;
            goto LABEL_4;
          }
        }
      }
    }
  }
  else
  {
    v3 = InputGlobalToolHandler::ExecuteClickCommand(*((InputGlobalToolHandler **)this + 42));
    if ( v3 < 0 )
    {
      v4 = 841LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
  }
  return 0LL;
}
