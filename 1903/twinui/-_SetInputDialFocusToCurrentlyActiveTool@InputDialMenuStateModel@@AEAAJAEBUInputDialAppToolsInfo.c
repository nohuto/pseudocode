/*
 * XREFs of ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x1802861C8
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802848D8 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180286254 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x180287B5C (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18029AC00 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
        InputDialMenuStateModel *this,
        const InputDialAppToolsInfo *activeToolInfo)
{
  InputGlobalToolHandler *Ptr; // rcx
  HRESULT active; // ebx
  unsigned int v4; // edx
  HWND__ *inputSink; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  InputDialCommon::InputDialMenuGlobalTool activeTool; // [rsp+38h] [rbp+10h] BYREF

  if ( activeToolInfo->isGlobal )
  {
    if ( !this->_isMenuSuppressed )
    {
      Ptr = this->_globalToolsHandler._Ptr;
      activeTool = activeToolInfo->ToolList._Myfirst[activeToolInfo->ActiveToolIndex].Id;
      active = InputGlobalToolHandler::SetActiveTool(Ptr, &activeTool, 1);
      if ( active < 0 )
      {
        v4 = 589;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v4,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          active);
        return (unsigned int)active;
      }
    }
  }
  else
  {
    inputSink = activeToolInfo->inputSink;
    if ( inputSink )
    {
      active = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(inputSink);
      if ( active < 0 )
      {
        v4 = 594;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
