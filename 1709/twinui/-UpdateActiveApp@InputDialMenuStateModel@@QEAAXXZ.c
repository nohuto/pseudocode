/*
 * XREFs of ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x18028F2C4
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x18028D520 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18028D700 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FC5C (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180087F18 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InputDialMenuStateModel::UpdateActiveApp(InputDialMenuStateModel *this)
{
  InputDialMenuStateModel *v1; // rbx
  HWND__ *v2; // rsi
  HRESULT v3; // eax
  const wchar_t *Buf; // rdx
  wchar_t **p_selectedTool; // rdi
  const char *v6; // r9
  void *retaddr; // [rsp+58h] [rbp+0h]
  bool found; // [rsp+68h] [rbp+10h] BYREF
  HWND__ *applicationControllerCoreWindow; // [rsp+70h] [rbp+18h] BYREF
  HWND__ *foregroundWindow; // [rsp+78h] [rbp+20h]

  v1 = this;
  v2 = GetForegroundWindow();
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0xCCu,
    "UpdateActiveApp: _foregroundApp.old=0x%08x, _foregroundApp.new=0x%08x",
    v1->_foregroundApp,
    (_DWORD)v2);
  applicationControllerCoreWindow = 0LL;
  found = 0;
  v3 = v1->_stateModelHandler->FindApplicationController(
         v1->_stateModelHandler,
         v2,
         &found,
         &applicationControllerCoreWindow);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xD0u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3);
  if ( found )
    v2 = applicationControllerCoreWindow;
  foregroundWindow = v2;
  if ( !v1->_selectedTool.AppId._Mysize )
  {
    try
    {
      Buf = v1->_appCustomizedMenuMap._appId._Bx._Buf;
      if ( v1->_appCustomizedMenuMap._appId._Myres >= 8 )
        Buf = *(const wchar_t **)Buf;
      p_selectedTool = (wchar_t **)&v1->_selectedTool;
      std::wstring::assign(&v1->_selectedTool.AppId, Buf);
      if ( v1->_selectedTool.AppId._Myres >= 8 )
        p_selectedTool = (wchar_t **)*p_selectedTool;
      InputDial::InputDialTraceProvider::Info(
        (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inp"
                                                                        "utdialstatemachine.cpp",
        "na",
        0xDDu,
        "UpdateActiveApp: _selectedTool.AppId=%ws",
        p_selectedTool);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        0xDFu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v6);
      v1 = this;
      v2 = foregroundWindow;
    }
  }
  v1->_foregroundApp = v2;
}
