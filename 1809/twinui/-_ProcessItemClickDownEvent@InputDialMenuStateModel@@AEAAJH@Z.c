/*
 * XREFs of ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180267A98
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18005BFC0 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004ABFC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006F024 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180262B58 (--1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180265378 (-StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802669C8 (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessItemClickDownEvent(HWND *this, int a2)
{
  int updated; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD v8[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"ProcessItemClickDownEventActivity");
  v8[0] = &InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StartActivity((InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity *)v8);
  if ( *(_DWORD *)this != 4 )
    goto LABEL_7;
  updated = InputDialMenuStateModel::UpdateToolIndexOnClick(this, a2);
  v5 = updated;
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)this[42] + 48LL))(
                this[42],
                *((unsigned int *)this + 156));
    v5 = updated;
    if ( updated < 0 )
    {
      v6 = 986LL;
      goto LABEL_6;
    }
LABEL_7:
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v8);
    v5 = 0;
    goto LABEL_8;
  }
  v6 = 984LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)updated);
LABEL_8:
  InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::~ProcessItemClickDownEventActivity((InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity *)v8);
  return v5;
}
