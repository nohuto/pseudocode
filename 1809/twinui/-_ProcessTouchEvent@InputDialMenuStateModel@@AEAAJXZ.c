/*
 * XREFs of ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180268728
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18005BFC0 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004ABFC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006F024 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180262BDC (--1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802655C4 (-StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180267110 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x180268F68 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x180268FD8 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessTouchEvent(InputDialMenuStateModel *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-168h] BYREF
  __int64 v8; // [rsp+28h] [rbp-160h]
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v8 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"ProcessTouchEventActivity");
  v9[0] = &InputDial::InputDialTelemetry::ProcessTouchEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::StartActivity((InputDial::InputDialTelemetry::ProcessTouchEventActivity *)v9);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 80LL))(*((_QWORD *)this + 42));
  if ( *(_DWORD *)this != 2 )
  {
    if ( *(_DWORD *)this == 3 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 40LL))(*((_QWORD *)this + 42));
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 921LL;
        goto LABEL_21;
      }
      v5 = 5LL;
    }
    else
    {
      if ( *(_DWORD *)this != 1 )
        goto LABEL_14;
      v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 40LL))(*((_QWORD *)this + 42));
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 926LL;
        goto LABEL_21;
      }
      v5 = 0LL;
    }
LABEL_13:
    InputDialMenuStateModel::_SetMenuVisibility(this, v5);
LABEL_14:
    if ( !*(_DWORD *)this )
    {
      v7 = 0;
      v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 42) + 56LL))(*((_QWORD *)this + 42), &v7);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 933LL;
        goto LABEL_21;
      }
      InputDialMenuStateModel::_EnsureMenuPopulated(this);
      v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 64LL))(*((_QWORD *)this + 42));
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 936LL;
        goto LABEL_21;
      }
      v2 = InputDialMenuStateModel::_SetupToolPreview(this);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 937LL;
        goto LABEL_21;
      }
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v9);
    v3 = 0;
    goto LABEL_23;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 40LL))(*((_QWORD *)this + 42));
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = 4LL;
    goto LABEL_13;
  }
  v4 = 916LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v2);
LABEL_23:
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::~ProcessTouchEventActivity((InputDial::InputDialTelemetry::ProcessTouchEventActivity *)v9);
  return v3;
}
