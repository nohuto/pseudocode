/*
 * XREFs of ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802A775C
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A50D4 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802A5608 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802A6D20 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x1802A7178 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_UndoRedo(const wchar_t *appId, int rotationDelta)
{
  HRESULT GlobalToolActions; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  std::vector<int> actions; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  bool found; // [rsp+68h] [rbp+10h] BYREF

  memset(&actions, 0, sizeof(actions));
  GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(appId, UndoRedo, &found, rotationDelta > 0, &actions);
  v5 = GlobalToolActions;
  if ( GlobalToolActions >= 0 )
  {
    if ( actions._Mylast - actions._Myfirst )
    {
      InputDial::InputDialTraceProvider::Info(
        (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inp"
                                                                        "utdialglobaltools.cpp",
        "na",
        0xA1u,
        "_UndoRedo: id=%ws, actions.size=%d",
        appId,
        actions._Mylast - actions._Myfirst,
        -2LL);
      GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction(&actions);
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
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    GlobalToolActions);
LABEL_10:
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&actions);
  return v5;
}
