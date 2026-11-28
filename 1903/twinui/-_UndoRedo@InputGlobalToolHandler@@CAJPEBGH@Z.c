/*
 * XREFs of ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x18029C6C4
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180299D9C (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18029A498 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18029BD50 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x18029C0C0 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_UndoRedo(const wchar_t *appId, int rotationDelta)
{
  HRESULT GlobalToolActions; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  std::vector<int> actions; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  bool found; // [rsp+68h] [rbp+10h] BYREF

  memset(&actions, 0, sizeof(actions));
  GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(
                        appId,
                        UndoRedo,
                        &found,
                        rotationDelta > 0,
                        (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)&actions);
  v5 = GlobalToolActions;
  if ( GlobalToolActions >= 0 )
  {
    if ( actions._Mylast - actions._Myfirst )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0xA1u,
        "_UndoRedo: id=%ws, actions.size=%d",
        appId,
        actions._Mylast - actions._Myfirst,
        -2LL);
      GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction(&actions, v7, v8, v9);
      v5 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v6 = 162;
        goto LABEL_8;
      }
    }
    else
    {
      GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, (rotationDelta <= 0) + 89);
      v5 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v6 = 166;
        goto LABEL_8;
      }
    }
    v5 = 0;
    goto LABEL_10;
  }
  v6 = 157;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    GlobalToolActions);
LABEL_10:
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&actions);
  return v5;
}
