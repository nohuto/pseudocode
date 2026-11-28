/*
 * XREFs of ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x180283A90
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x180281928 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x180281B10 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180284490 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xCDu,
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
      0xD1u,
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
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        0xDEu,
        "UpdateActiveApp: _selectedTool.AppId=%ws",
        p_selectedTool);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        0xE0u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v6);
      v1 = this;
      v2 = foregroundWindow;
    }
  }
  v1->_foregroundApp = v2;
}
