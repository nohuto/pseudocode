/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802848D8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_199f5e5fc20539f129a011019d69f8e1___::Run @ 0x180281620 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_199f5e5fc20539f129a011019d69f8e1___--Run.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067070 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087B7C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014F224 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027FBF4 (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027FC20 (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802822FC (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802823E0 (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1802842DC (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x1802861C8 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18028641C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180291684 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180292340 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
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
  _RTL_SRWLOCK *p_m_lock; // rdi
  AppCustomizedMenuMap *p_appCustomizedMenuMap; // r12
  HRESULT v8; // eax
  HRESULT v9; // edx
  unsigned int v10; // esi
  _RTL_SRWLOCK *v11; // rcx
  const wchar_t *Buf; // rdx
  const char *v13; // r9
  HRESULT v14; // eax
  HRESULT AggregateMenuItemsForView; // eax
  unsigned int v16; // edx
  const char *v17; // r9
  unsigned int ActiveToolIndex; // ecx
  __int64 v19; // rdx
  InputDialMenuItem *Myfirst; // rcx
  const std::wstring *v21; // rdx
  bool v23; // r8
  wil::srwlock *v24; // [rsp+20h] [rbp-318h]
  InputDialAppToolsInfo activeToolInfo; // [rsp+30h] [rbp-308h] BYREF
  AppCustomizedMenuMap *v26; // [rsp+58h] [rbp-2E0h]
  InputDialMenuStateModel *v27; // [rsp+60h] [rbp-2D8h]
  HWND__ *v28; // [rsp+68h] [rbp-2D0h]
  __int64 v29; // [rsp+70h] [rbp-2C8h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+78h] [rbp-2C0h]
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> v31; // [rsp+80h] [rbp-2B8h] BYREF
  InputDial::InputDialTelemetry::OnAppidChangedActivity activity; // [rsp+1C0h] [rbp-178h] BYREF
  void *retaddr; // [rsp+338h] [rbp+0h]

  v29 = -2LL;
  v3 = focusedWindow;
  v4 = this;
  v27 = this;
  v28 = focusedWindow;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "OnAppidChangedActivity",
    a3);
  activity.__vftable = (InputDial::InputDialTelemetry::OnAppidChangedActivity_vtbl *)InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnAppidChangedActivity::StartActivity(&activity);
  p_focusChangeLock = &v4->_focusChangeLock;
  p_m_lock = &v4->_focusChangeLock.m_lock;
  v24 = &v4->_focusChangeLock;
  AcquireSRWLockExclusive(&v4->_focusChangeLock.m_lock);
  lock.m_ptr = &v4->_focusChangeLock.m_lock;
  p_appCustomizedMenuMap = &v4->_appCustomizedMenuMap;
  v26 = &v4->_appCustomizedMenuMap;
  v8 = AppCustomizedMenuMap::LookupAndSetAppId(&v4->_appCustomizedMenuMap, v3);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x40Bu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v8);
    if ( v4 != (InputDialMenuStateModel *)-1256LL )
    {
      v11 = &v4->_focusChangeLock.m_lock;
LABEL_11:
      ReleaseSRWLockExclusive(v11);
      goto LABEL_23;
    }
    goto LABEL_23;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v9);
  Buf = v4->_appCustomizedMenuMap._appId._Bx._Buf;
  if ( v4->_appCustomizedMenuMap._appId._Myres >= 8 )
    Buf = *(const wchar_t **)Buf;
  try
  {
    std::wstring::assign(&v4->_selectedTool.AppId, Buf);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x413u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v13);
    p_m_lock = &v4->_focusChangeLock.m_lock;
    p_appCustomizedMenuMap = v26;
    v4 = v27;
    v3 = v28;
    p_focusChangeLock = v24;
  }
  v4->_selectedTool.AppFocusChanged = 1;
  if ( !v4->_hasInputDialBeenUsed )
    goto LABEL_20;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v31,
    "OnActivationChangedActivity",
    v23);
  v31.__vftable = (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnActivationChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)&v31);
  v14 = InputDialMenuStateModel::_DismissMenu(v4);
  v10 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x41Cu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v14);
    goto LABEL_9;
  }
  memset(&activeToolInfo, 0, sizeof(activeToolInfo));
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                p_appCustomizedMenuMap,
                                v3,
                                &activeToolInfo);
  v10 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(v4, &activeToolInfo);
    v10 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      v16 = 1056;
      goto LABEL_14;
    }
    try
    {
      ActiveToolIndex = activeToolInfo.ActiveToolIndex;
      v4->_selectedTool.ActiveToolIndex = activeToolInfo.ActiveToolIndex;
      v4->_selectedTool.IsGlobal = activeToolInfo.isGlobal;
      v19 = ActiveToolIndex;
      Myfirst = activeToolInfo.ToolList._Myfirst;
      v4->_selectedTool.ToolInfo.Id = activeToolInfo.ToolList._Myfirst[v19].Id;
      v21 = (std::wstring *)((char *)&Myfirst->Text + v19 * 168);
      if ( &v4->_selectedTool.ToolInfo.Text != v21 )
        std::wstring::assign(&v4->_selectedTool.ToolInfo.Text, v21, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        0x429u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v17);
      p_m_lock = &v24->m_lock;
      p_focusChangeLock = v24;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v31,
      (HRESULT)v21);
    std::vector<InputDialMenuItem>::_Tidy(&activeToolInfo.ToolList);
    InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)&v31);
LABEL_20:
    if ( p_focusChangeLock )
      ReleaseSRWLockExclusive(p_m_lock);
    v10 = 0;
    goto LABEL_23;
  }
  v16 = 1055;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    AggregateMenuItemsForView);
  std::vector<InputDialMenuItem>::_Tidy(&activeToolInfo.ToolList);
LABEL_9:
  InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)&v31);
  if ( p_focusChangeLock )
  {
    v11 = p_m_lock;
    goto LABEL_11;
  }
LABEL_23:
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity(&activity);
  return v10;
}
