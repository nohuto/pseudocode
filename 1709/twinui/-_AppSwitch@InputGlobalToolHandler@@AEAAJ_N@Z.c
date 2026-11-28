/*
 * XREFs of ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x1802A6264
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802A4D84 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?_AppSwitchRotate@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802A633C (-_AppSwitchRotate@InputGlobalToolHandler@@AEAAJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1802A5BF4 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x1802A63C4 (-_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x1802A7238 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_AppSwitch(InputGlobalToolHandler *this, bool fromRotate)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool didInvokeTaskView; // [rsp+40h] [rbp+18h] BYREF

  if ( !InputGlobalToolHandler::IsTaskViewVisible(this) )
  {
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialglobaltools.cpp",
      "na",
      0x414u,
      "AppSwitch: MTV Not Visible. Toggling View");
    v4 = InputGlobalToolHandler::_BringUpMultitaskView(this, fromRotate, &didInvokeTaskView);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x41Au,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v4);
      return v5;
    }
    if ( didInvokeTaskView )
    {
      this->_isEnteringTaskView = 1;
      InputDial::InputDialTraceProvider::Info(
        (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inp"
                                                                        "utdialglobaltools.cpp",
        "na",
        0x41Eu,
        "AppSwitch: BringUpMultitaskView was successful");
    }
    return 0LL;
  }
  v7 = InputGlobalToolHandler::_SendKeyboardVirtualKey(0xDu);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x423u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v7);
  return v8;
}
