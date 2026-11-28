/*
 * XREFs of ?_AppSwitchRotate@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802A633C
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A50D4 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1802A5BF4 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x1802A6264 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x1802A7238 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_AppSwitchRotate(InputGlobalToolHandler *this, int rotationDelta)
{
  HRESULT v2; // ebx
  int v4; // edx
  InputGlobalToolHandler *v5; // rcx
  unsigned __int16 v6; // ax
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !rotationDelta )
  {
    v2 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x43Fu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      -2147024809);
    return (unsigned int)v2;
  }
  if ( InputGlobalToolHandler::IsTaskViewVisible(this) )
  {
    v6 = 39;
    if ( v4 <= 0 )
      v6 = 37;
    v2 = InputGlobalToolHandler::_SendKeyboardVirtualKey(v6);
    if ( v2 < 0 )
    {
      v7 = 1090;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v2);
      return (unsigned int)v2;
    }
  }
  else
  {
    v2 = InputGlobalToolHandler::_AppSwitch(v5, 1);
    if ( v2 < 0 )
    {
      v7 = 1094;
      goto LABEL_9;
    }
  }
  return 0LL;
}
