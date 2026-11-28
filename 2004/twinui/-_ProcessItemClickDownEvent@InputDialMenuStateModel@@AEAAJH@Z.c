/*
 * XREFs of ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180269068
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18004A9F0 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180052140 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007D0A8 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180264AAC (--1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180266D8C (-StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802680B4 (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessItemClickDownEvent(HWND *this, int a2)
{
  unsigned int v4; // edx
  int updated; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"ProcessItemClickDownEventActivity");
  v9[0] = &InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StartActivity((InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity *)v9);
  if ( *(_DWORD *)this != 4 )
    goto LABEL_7;
  updated = InputDialMenuStateModel::UpdateToolIndexOnClick(this, a2);
  v6 = updated;
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)this[38] + 48LL))(
                this[38],
                *((unsigned int *)this + 148));
    v6 = updated;
    if ( updated < 0 )
    {
      v7 = 989LL;
      goto LABEL_6;
    }
LABEL_7:
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v9,
      v4);
    v6 = 0;
    goto LABEL_8;
  }
  v7 = 987LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)updated);
LABEL_8:
  InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::~ProcessItemClickDownEventActivity((InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity *)v9);
  return v6;
}
