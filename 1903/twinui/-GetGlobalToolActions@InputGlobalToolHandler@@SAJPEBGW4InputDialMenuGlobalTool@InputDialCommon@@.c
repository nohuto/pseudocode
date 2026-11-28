/*
 * XREFs of ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18029A498
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180299A58 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180299D9C (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18029C208 (-_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x18029C6C4 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x18029C7D0 (-_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDia.c)
 * Callees:
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180259CC8 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::GetGlobalToolActions(
        const wchar_t *appId,
        InputDialCommon::InputDialMenuGlobalTool toolId,
        bool *found,
        bool isRightTurn,
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *actions)
{
  const wchar_t *v6; // r8
  unsigned int v7; // ebx
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *v8; // rsi
  const InputDialCommon::GlobalToolActionsCustomization *v9; // rdi
  unsigned int v10; // r12d
  unsigned int i; // r15d
  const wchar_t *lpString2; // rcx
  __int64 cchCount2; // rax
  const char *v14; // r9
  void *retaddr; // [rsp+78h] [rbp+0h]
  InputDialCommon::InputDialMenuGlobalTool _Val; // [rsp+88h] [rbp+10h] BYREF
  bool v19; // [rsp+98h] [rbp+20h]

  v19 = isRightTurn;
  v6 = appId;
  v7 = 0;
  *found = 0;
  v8 = actions;
  if ( actions )
    actions->_Mylast = actions->_Myfirst;
  v9 = 0LL;
  v10 = 0;
  if ( toolId == Zoom )
  {
    v9 = InputDialCommon::c_defaultZoomActions;
    v10 = 8;
  }
  else if ( toolId == UndoRedo )
  {
    v9 = InputDialCommon::c_defaultUndoActions;
    v10 = 18;
  }
  for ( i = 0; i < v10; ++i )
  {
    lpString2 = v9[i].appId;
    cchCount2 = -1LL;
    do
      ++cchCount2;
    while ( lpString2[cchCount2] );
    if ( CompareStringW(0x7Fu, 1u, v6, cchCount2, lpString2, cchCount2) == 2 )
    {
      *found = 1;
      if ( v8 )
      {
        try
        {
          if ( v19 )
          {
            while ( v7 < v9[i].actions.rightActionCount )
            {
              _Val = v9[i].actions.rightAction[v7];
              std::vector<int>::push_back(v8, &_Val);
              ++v7;
            }
          }
          else
          {
            while ( v7 < v9[i].actions.leftActionCount )
            {
              _Val = v9[i].actions.leftAction[v7];
              std::vector<int>::push_back(v8, &_Val);
              ++v7;
            }
          }
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 0x35Cu,
                                 "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                                 v14);
        }
      }
      return 0LL;
    }
    v6 = appId;
  }
  return 0LL;
}
