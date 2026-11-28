/*
 * XREFs of ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802A72A8
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802A5C6C (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z @ 0x180293078 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_P.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802A5608 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 */

__int64 __fastcall InputGlobalToolHandler::_SetInputDialFocusToActiveGlobalTool(
        InputGlobalToolHandler *this,
        const InputDialCommon::InputDialMenuGlobalTool *activeToolId,
        bool routeAllTools)
{
  int v3; // r9d
  bool v4; // r10
  tagINTERACTIVECTRL_PROMOTION_TYPE v5; // esi
  HWND__ *targetWindow; // rbp
  int v10; // r9d
  std::wstring *p_appId; // rcx
  HRESULT GlobalToolActions; // ebx
  unsigned int v13; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  bool found; // [rsp+58h] [rbp+10h] BYREF

  v3 = *activeToolId;
  v4 = 0;
  v5 = INTERACTIVECTRL_PROMOTION_TYPE_NONE;
  found = 0;
  targetWindow = 0LL;
  v10 = v3 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      p_appId = &this->_appId;
      if ( p_appId->_Myres >= 8 )
        p_appId = (std::wstring *)p_appId->_Bx._Ptr;
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(p_appId->_Bx._Buf, Zoom, &found, 0, 0LL);
      if ( GlobalToolActions < 0 )
      {
        v13 = 407;
LABEL_8:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          GlobalToolActions);
        return (unsigned int)GlobalToolActions;
      }
      v4 = found;
      if ( found )
        targetWindow = this->_targetWindow;
      else
        v5 = INTERACTIVECTRL_PROMOTION_TYPE_PAN;
    }
    else
    {
      targetWindow = this->_targetWindow;
    }
  }
  else
  {
    v5 = INTERACTIVECTRL_PROMOTION_TYPE_SCROLL;
  }
  if ( *activeToolId == Zoom && !v4 || *activeToolId == Scroll || routeAllTools )
  {
    GlobalToolActions = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(targetWindow, v5);
    if ( GlobalToolActions < 0 )
    {
      v13 = 436;
      goto LABEL_8;
    }
  }
  return 0LL;
}
