/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802900A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86ad521b313df3a32b7d98b630d9c793___::Run @ 0x18028D240 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_86ad521b313df3a32b7d98b630d9c793___--Run.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180087E60 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180087F18 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18028B528 (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18028B550 (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18028DE4C (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18028DF04 (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FAB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x1802918A0 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x180291AD8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18029C7AC (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18029D59C (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent(
        InputDialMenuStateModel *this,
        HWND__ *focusedWindow,
        bool a3)
{
  HWND__ *v3; // r15
  InputDialMenuStateModel *v4; // rbx
  wil::srwlock *p_focusChangeLock; // r14
  wil::srwlock *v6; // r13
  wil::srwlock *v7; // r12
  _RTL_SRWLOCK *p_m_lock; // rdi
  HRESULT v9; // eax
  HRESULT v10; // edx
  unsigned int v11; // esi
  _RTL_SRWLOCK *v12; // rcx
  const wchar_t *Buf; // rdx
  bool v14; // r8
  const char *v15; // r9
  HRESULT v16; // eax
  bool v17; // zf
  HRESULT AggregateMenuItemsForView; // eax
  HRESULT active; // eax
  const char *v20; // r9
  unsigned int ActiveToolIndex; // ecx
  __int64 v22; // rdx
  InputDialMenuItem *Myfirst; // rcx
  const std::wstring *v24; // rdx
  wil::srwlock *v26; // [rsp+20h] [rbp-328h]
  InputDialAppToolsInfo activeToolInfo; // [rsp+28h] [rbp-320h] BYREF
  InputDialMenuStateModel *v28; // [rsp+50h] [rbp-2F8h]
  HWND__ *v29; // [rsp+58h] [rbp-2F0h]
  wil::srwlock *v30; // [rsp+78h] [rbp-2D0h]
  __int64 v31; // [rsp+80h] [rbp-2C8h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+88h] [rbp-2C0h]
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> v33; // [rsp+90h] [rbp-2B8h] BYREF
  InputDial::InputDialTelemetry::OnAppidChangedActivity activity; // [rsp+1D0h] [rbp-178h] BYREF
  void *retaddr; // [rsp+348h] [rbp+0h]

  v31 = -2LL;
  v3 = focusedWindow;
  v4 = this;
  v28 = this;
  v29 = focusedWindow;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "OnAppidChangedActivity",
    a3);
  activity.__vftable = (InputDial::InputDialTelemetry::OnAppidChangedActivity_vtbl *)InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnAppidChangedActivity::StartActivity(&activity);
  p_focusChangeLock = &v4->_focusChangeLock;
  v30 = &v4->_focusChangeLock;
  v6 = &v4->_focusChangeLock;
  v7 = &v4->_focusChangeLock;
  p_m_lock = &v4->_focusChangeLock.m_lock;
  v26 = &v4->_focusChangeLock;
  AcquireSRWLockExclusive(&v4->_focusChangeLock.m_lock);
  lock.m_ptr = &v4->_focusChangeLock.m_lock;
  v9 = AppCustomizedMenuMap::LookupAndSetAppId(&v4->_appCustomizedMenuMap, v3);
  v11 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3FFu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v9);
    if ( v4 != (InputDialMenuStateModel *)-1256LL )
    {
      v12 = &v4->_focusChangeLock.m_lock;
LABEL_13:
      ReleaseSRWLockExclusive(v12);
      goto LABEL_24;
    }
    goto LABEL_24;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v10);
  try
  {
    Buf = v4->_appCustomizedMenuMap._appId._Bx._Buf;
    if ( v4->_appCustomizedMenuMap._appId._Myres >= 8 )
      Buf = *(const wchar_t **)Buf;
    std::wstring::assign(&v4->_selectedTool.AppId, Buf);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x407u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v15);
    p_m_lock = &v4->_focusChangeLock.m_lock;
    v4 = v28;
    v3 = v29;
    p_focusChangeLock = v26;
    v6 = v26;
    v7 = v26;
  }
  v4->_selectedTool.AppFocusChanged = 1;
  if ( !v4->_hasInputDialBeenUsed )
  {
LABEL_21:
    if ( v30 )
      ReleaseSRWLockExclusive(p_m_lock);
    v11 = 0;
    goto LABEL_24;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &v33,
    "OnActivationChangedActivity",
    v14);
  v33.__vftable = (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnActivationChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)&v33);
  v16 = InputDialMenuStateModel::_DismissMenu(v4);
  v11 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x410u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v16);
    InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)&v33);
    v17 = v7 == 0LL;
    goto LABEL_11;
  }
  memset(&activeToolInfo, 0, sizeof(activeToolInfo));
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                &v4->_appCustomizedMenuMap,
                                v3,
                                &activeToolInfo);
  v11 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x413u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      AggregateMenuItemsForView);
    std::vector<InputDialMenuItem>::_Tidy(&activeToolInfo.ToolList);
    InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)&v33);
    v17 = v6 == 0LL;
    goto LABEL_11;
  }
  active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(v4, &activeToolInfo);
  v11 = active;
  if ( active >= 0 )
  {
    try
    {
      ActiveToolIndex = activeToolInfo.ActiveToolIndex;
      v4->_selectedTool.ActiveToolIndex = activeToolInfo.ActiveToolIndex;
      v4->_selectedTool.IsGlobal = activeToolInfo.isGlobal;
      v22 = ActiveToolIndex;
      Myfirst = activeToolInfo.ToolList._Myfirst;
      v4->_selectedTool.ToolInfo.Id = activeToolInfo.ToolList._Myfirst[v22].Id;
      v24 = (std::wstring *)((char *)&Myfirst->Text + v22 * 168);
      if ( &v4->_selectedTool.ToolInfo.Text != v24 )
        std::wstring::assign(&v4->_selectedTool.ToolInfo.Text, v24, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        0x41Du,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v20);
      p_m_lock = &v26->m_lock;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v33,
      (HRESULT)v24);
    std::vector<InputDialMenuItem>::_Tidy(&activeToolInfo.ToolList);
    InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)&v33);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x414u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    active);
  std::vector<InputDialMenuItem>::_Tidy(&activeToolInfo.ToolList);
  InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)&v33);
  v17 = p_focusChangeLock == 0LL;
LABEL_11:
  if ( !v17 )
  {
    v12 = p_m_lock;
    goto LABEL_13;
  }
LABEL_24:
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity(&activity);
  return v11;
}
