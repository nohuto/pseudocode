/*
 * XREFs of ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1802A7864
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802A5C6C (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x180292FCC (-SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802A5608 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 */

__int64 __fastcall InputGlobalToolHandler::_UpdateInputDialAngleParameters(
        InputGlobalToolHandler *this,
        InputDialCommon::InputDialMenuGlobalTool toolId)
{
  InputGlobalToolHandler::InputDialAngleParameters c_defaultInputDialAngleParameters; // rbx
  int v4; // edx
  std::wstring *p_appId; // rcx
  HRESULT GlobalToolActions; // eax
  unsigned int v7; // ebx
  HRESULT v9; // eax
  unsigned int v10; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool found; // [rsp+48h] [rbp+10h] BYREF

  c_defaultInputDialAngleParameters = this->c_defaultInputDialAngleParameters;
  if ( toolId )
  {
    v4 = toolId - 1;
    if ( !v4 )
      return 0LL;
    if ( v4 == 1 )
    {
      p_appId = &this->_appId;
      found = 0;
      if ( p_appId->_Myres >= 8 )
        p_appId = (std::wstring *)p_appId->_Bx._Ptr;
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(p_appId->_Bx._Buf, Zoom, &found, 0, 0LL);
      v7 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2F1u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          GlobalToolActions);
        return v7;
      }
      if ( !found )
        return 0LL;
      c_defaultInputDialAngleParameters = this->c_defaultInputDialAngleParameters;
    }
  }
  else
  {
    c_defaultInputDialAngleParameters = this->c_volumeToolInputDialAngleParameters;
  }
  v9 = InputDialPlatformHelpers::SetInputDialAngleParameters(
         c_defaultInputDialAngleParameters.Mode,
         c_defaultInputDialAngleParameters.ResolutionIn100thDegree);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x30Du,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v9);
    return v10;
  }
  this->_inputDialAngleParameters = c_defaultInputDialAngleParameters;
  return 0LL;
}
