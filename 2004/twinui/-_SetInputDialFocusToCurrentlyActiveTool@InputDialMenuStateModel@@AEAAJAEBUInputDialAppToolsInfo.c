/*
 * XREFs of ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x18026A194
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180268B3C (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18026A220 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x18026B950 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18026D470 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
        InputDialMenuStateModel *this,
        const struct InputDialAppToolsInfo *a2)
{
  InputGlobalToolHandler *v2; // rcx
  int active; // ebx
  __int64 v4; // rdx
  HWND v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)a2 + 28) )
  {
    if ( !*((_BYTE *)this + 296) )
    {
      v2 = (InputGlobalToolHandler *)*((_QWORD *)this + 42);
      v8 = *(_DWORD *)(168LL * *((unsigned int *)a2 + 6) + *(_QWORD *)a2);
      active = InputGlobalToolHandler::SetActiveTool(v2, (const enum InputDialCommon::InputDialMenuGlobalTool *)&v8, 1);
      if ( active < 0 )
      {
        v4 = 592LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v4,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)active);
        return (unsigned int)active;
      }
    }
  }
  else
  {
    v6 = (HWND)*((_QWORD *)a2 + 4);
    if ( v6 )
    {
      active = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(v6);
      if ( active < 0 )
      {
        v4 = 597LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
