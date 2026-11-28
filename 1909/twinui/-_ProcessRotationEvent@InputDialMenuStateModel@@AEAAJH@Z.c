/*
 * XREFs of ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802842CC
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18003AA00 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001E4FC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003E1AC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027EA84 (--1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18028146C (-StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x180282C48 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802850D8 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180285348 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180298B7C (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessRotationEvent(InputDialMenuStateModel *this, int a2)
{
  int v4; // ecx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"ProcessRotationEventActivity");
  v9[0] = &InputDial::InputDialTelemetry::ProcessRotationEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::StartActivity((InputDial::InputDialTelemetry::ProcessRotationEventActivity *)v9);
  v4 = *(_DWORD *)this;
  if ( *(_DWORD *)this == 2 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
    InputDialMenuStateModel::_SetMenuVisibility(this, 4LL);
    v4 = *(_DWORD *)this;
  }
  if ( v4 != 4 )
  {
    if ( ((v4 - 1) & 0xFFFFFFFB) == 0 || !*((_DWORD *)this + 78) && !v4 )
    {
      InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 1);
      v5 = InputGlobalToolHandler::ExecuteCommand(*((InputGlobalToolHandler **)this + 42), a2);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 970LL;
        goto LABEL_11;
      }
    }
LABEL_12:
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v9);
    v6 = 0;
    goto LABEL_13;
  }
  InputDialMenuStateModel::UpdateToolIndexOnRotation((HWND *)this, a2);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 48LL))(
         *((_QWORD *)this + 38),
         *((unsigned int *)this + 148));
  v6 = v5;
  if ( v5 >= 0 )
    goto LABEL_12;
  v7 = 962LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v5);
LABEL_13:
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::~ProcessRotationEventActivity((InputDial::InputDialTelemetry::ProcessRotationEventActivity *)v9);
  return v6;
}
