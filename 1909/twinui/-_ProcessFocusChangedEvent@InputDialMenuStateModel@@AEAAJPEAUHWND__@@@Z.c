/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802836B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_199f5e5fc20539f129a011019d69f8e1___::Run @ 0x180280400 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_199f5e5fc20539f129a011019d69f8e1___--Run.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001E4FC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003E1AC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180055B4C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180150014 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027E9D4 (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027EA00 (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802810DC (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802811C0 (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1802830BC (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x180284FA8 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1802851FC (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180290464 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180291120 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent(InputDialMenuStateModel *this, HWND a2)
{
  HWND v2; // r15
  InputDialMenuStateModel *v3; // rbx
  RTL_SRWLOCK *v4; // r14
  RTL_SRWLOCK *v5; // rdi
  AppCustomizedMenuMap *v6; // r12
  int v7; // eax
  unsigned int v8; // esi
  RTL_SRWLOCK *v9; // rcx
  _QWORD *v10; // rdx
  const char *v11; // r9
  int v13; // eax
  int AggregateMenuItemsForView; // eax
  __int64 v15; // rdx
  const char *v16; // r9
  unsigned int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  int v22[2]; // [rsp+20h] [rbp-318h]
  __int128 v25; // [rsp+30h] [rbp-308h] BYREF
  __int64 v26; // [rsp+40h] [rbp-2F8h]
  __int64 v27; // [rsp+48h] [rbp-2F0h]
  __int64 v28; // [rsp+50h] [rbp-2E8h]
  AppCustomizedMenuMap *v29; // [rsp+58h] [rbp-2E0h]
  InputDialMenuStateModel *v30; // [rsp+60h] [rbp-2D8h]
  HWND v31; // [rsp+68h] [rbp-2D0h]
  __int64 v32; // [rsp+70h] [rbp-2C8h]
  char *v33; // [rsp+78h] [rbp-2C0h]
  _QWORD v34[40]; // [rsp+80h] [rbp-2B8h] BYREF
  _QWORD v35[40]; // [rsp+1C0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v32 = -2LL;
  v2 = a2;
  v3 = this;
  v30 = this;
  v31 = a2;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"OnAppidChangedActivity");
  v35[0] = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnAppidChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v35);
  v4 = (RTL_SRWLOCK *)((char *)v3 + 1256);
  v5 = (RTL_SRWLOCK *)((char *)v3 + 1256);
  *(_QWORD *)v22 = (char *)v3 + 1256;
  AcquireSRWLockExclusive((PSRWLOCK)v3 + 157);
  v33 = (char *)v3 + 1256;
  v6 = (InputDialMenuStateModel *)((char *)v3 + 8);
  v29 = (InputDialMenuStateModel *)((char *)v3 + 8);
  v7 = AppCustomizedMenuMap::LookupAndSetAppId((InputDialMenuStateModel *)((char *)v3 + 8), v2);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40B,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v7);
    if ( v3 != (InputDialMenuStateModel *)-1256LL )
    {
      v9 = (RTL_SRWLOCK *)((char *)v3 + 1256);
LABEL_11:
      ReleaseSRWLockExclusive(v9);
      goto LABEL_23;
    }
    goto LABEL_23;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v35);
  v10 = (_QWORD *)((char *)v3 + 216);
  if ( *((_QWORD *)v3 + 30) >= 8uLL )
    v10 = (_QWORD *)*v10;
  try
  {
    std::wstring::assign((char *)v3 + 480, v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x413,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v11);
    v5 = (RTL_SRWLOCK *)((char *)v3 + 1256);
    v6 = v29;
    v3 = v30;
    v2 = v31;
    v4 = *(RTL_SRWLOCK **)v22;
  }
  *((_BYTE *)v3 + 600) = 1;
  if ( !*((_BYTE *)v3 + 329) )
    goto LABEL_20;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"OnActivationChangedActivity");
  v34[0] = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnActivationChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v34);
  v13 = InputDialMenuStateModel::_DismissMenu(v3);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41C,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_9;
  }
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                v6,
                                v2,
                                (struct InputDialAppToolsInfo *)&v25);
  v8 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                                  v3,
                                  (const struct InputDialAppToolsInfo *)&v25);
    v8 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      v15 = 1056LL;
      goto LABEL_14;
    }
    try
    {
      v17 = v27;
      *((_DWORD *)v3 + 148) = v27;
      *((_BYTE *)v3 + 512) = BYTE4(v27);
      v18 = 168LL * v17;
      v19 = v25;
      *((_DWORD *)v3 + 130) = *(_DWORD *)(v18 + v25);
      v20 = (_QWORD *)(v19 + 40 + v18);
      if ( (_QWORD *)((char *)v3 + 560) != v20 )
        std::wstring::assign((_QWORD *)v3 + 70, v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x429,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v16);
      v5 = *(RTL_SRWLOCK **)v22;
      v4 = *(RTL_SRWLOCK **)v22;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v34);
    std::vector<InputDialMenuItem>::_Tidy(&v25);
    InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v34);
LABEL_20:
    if ( v4 )
      ReleaseSRWLockExclusive(v5);
    v8 = 0;
    goto LABEL_23;
  }
  v15 = 1055LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)AggregateMenuItemsForView);
  std::vector<InputDialMenuItem>::_Tidy(&v25);
LABEL_9:
  InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v34);
  if ( v4 )
  {
    v9 = v5;
    goto LABEL_11;
  }
LABEL_23:
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v35);
  return v8;
}
