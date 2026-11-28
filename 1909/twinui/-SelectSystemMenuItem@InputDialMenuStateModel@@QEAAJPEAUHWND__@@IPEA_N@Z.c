/*
 * XREFs of ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x1802807B8
 * Callers:
 *     ?SelectDefaultMenuItem@CInputDialExperienceManager@@UEAAJ_KIPEAE@Z @ 0x18027A600 (-SelectDefaultMenuItem@CInputDialExperienceManager@@UEAAJ_KIPEAE@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x18028526C (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x18029207C (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802999E0 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::SelectSystemMenuItem(
        InputGlobalToolHandler **this,
        HWND a2,
        int a3,
        bool *a4)
{
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int updated; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+60h] [rbp+18h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x1CDu,
    "SelectSystemMenuItem: View window hwnd=0x%08x",
    (_DWORD)a2);
  if ( a3 )
  {
    v8 = a3 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 != 1 )
          {
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              "na",
              0x1E5u,
              "SelectSystemMenuItem: Incorrect system tool option");
            *a4 = 0;
            return 0LL;
          }
          v15 = 5;
        }
        else
        {
          v15 = 0;
        }
      }
      else
      {
        v15 = 4;
      }
    }
    else
    {
      v15 = 2;
    }
  }
  else
  {
    v15 = 1;
  }
  updated = AppCustomizedMenuMap::SelectSystemTool(
              (AppCustomizedMenuMap *)(this + 1),
              a2,
              (const enum InputDialCommon::InputDialMenuGlobalTool *)&v15,
              a4);
  if ( updated >= 0 )
  {
    if ( !*a4 )
      return 0LL;
    updated = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation((InputDialMenuStateModel *)this);
    if ( updated >= 0 )
    {
      updated = InputGlobalToolHandler::SetActiveTool(
                  this[42],
                  (const enum InputDialCommon::InputDialMenuGlobalTool *)&v15,
                  1);
      if ( updated >= 0 )
        return 0LL;
      v13 = 496LL;
    }
    else
    {
      v13 = 495LL;
    }
  }
  else
  {
    v13 = 492LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)updated);
  return (unsigned int)updated;
}
