/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180267558
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad97b0633ac79a3680878fbc087a60b9___::Run @ 0x1800AA6C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ad97b0633ac79a3680878fbc087a60b9___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004ABFC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006F024 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800AB1D8 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180128DF4 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18012AE24 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18012E93C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180262B00 (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180262B2C (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802651F0 (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802652B4 (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180266F5C (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x180268E38 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18026908C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180273DF0 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18027528C (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent(InputDialMenuStateModel *this, HWND a2)
{
  HWND v2; // r12
  InputDialMenuStateModel *v3; // rbx
  RTL_SRWLOCK *v4; // r14
  RTL_SRWLOCK *v5; // rdi
  AppCustomizedMenuMap *v6; // r15
  int v7; // eax
  unsigned int v8; // esi
  RTL_SRWLOCK *v9; // rcx
  RTL_SRWLOCK *AppId; // rax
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
  AppCustomizedMenuMap *v29; // [rsp+40h] [rbp-2F8h]
  __int128 v31; // [rsp+58h] [rbp-2E0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-2D0h]
  __int64 v33; // [rsp+70h] [rbp-2C8h]
  __int64 v34; // [rsp+78h] [rbp-2C0h]
  _QWORD v35[40]; // [rsp+80h] [rbp-2B8h] BYREF
  _QWORD v36[40]; // [rsp+1C0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v2 = a2;
  v3 = this;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"OnAppidChangedActivity");
  v36[0] = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnAppidChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v36);
  v4 = (RTL_SRWLOCK *)((char *)v3 + 1288);
  v5 = (RTL_SRWLOCK *)((char *)v3 + 1288);
  *(_QWORD *)v22 = (char *)v3 + 1288;
  AcquireSRWLockExclusive((PSRWLOCK)v3 + 161);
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
    if ( v3 != (InputDialMenuStateModel *)-1288LL )
    {
      v9 = (RTL_SRWLOCK *)((char *)v3 + 1288);
LABEL_10:
      ReleaseSRWLockExclusive(v9);
      goto LABEL_22;
    }
    goto LABEL_22;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v36);
  try
  {
    AppId = AppCustomizedMenuMap::GetAppId((__int64)v3 + 8, (RTL_SRWLOCK *)&v31);
    std::wstring::assign((void **)v3 + 64, &AppId->Ptr);
    std::pair<std::wstring,int>::~pair<std::wstring,int>((void **)&v31);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x413,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v11);
    v5 = (RTL_SRWLOCK *)((char *)v3 + 1288);
    v3 = this;
    v2 = a2;
    v4 = *(RTL_SRWLOCK **)v22;
    v6 = v29;
  }
  *((_BYTE *)v3 + 632) = 1;
  if ( !*((_BYTE *)v3 + 361) )
    goto LABEL_19;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"OnActivationChangedActivity");
  v35[0] = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnActivationChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v35);
  v13 = InputDialMenuStateModel::_DismissMenu(v3);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41C,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_8;
  }
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                v6,
                                v2,
                                (struct InputDialAppToolsInfo *)&v31);
  v8 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                                  v3,
                                  (const struct InputDialAppToolsInfo *)&v31);
    v8 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      v15 = 1056LL;
      goto LABEL_13;
    }
    try
    {
      v17 = v33;
      *((_DWORD *)v3 + 156) = v33;
      *((_BYTE *)v3 + 544) = BYTE4(v33);
      v18 = 168LL * v17;
      v19 = v31;
      *((_DWORD *)v3 + 138) = *(_DWORD *)(v18 + v31);
      v20 = (_QWORD *)(v19 + 40 + v18);
      if ( (_QWORD *)((char *)v3 + 592) != v20 )
        std::wstring::assign((_QWORD *)v3 + 74, v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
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
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v35);
    std::vector<InputDialMenuItem>::_Tidy(&v31);
    InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v35);
LABEL_19:
    if ( v4 )
      ReleaseSRWLockExclusive(v5);
    v8 = 0;
    goto LABEL_22;
  }
  v15 = 1055LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)AggregateMenuItemsForView);
  std::vector<InputDialMenuItem>::_Tidy(&v31);
LABEL_8:
  InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v35);
  if ( v4 )
  {
    v9 = v5;
    goto LABEL_10;
  }
LABEL_22:
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v36);
  return v8;
}
