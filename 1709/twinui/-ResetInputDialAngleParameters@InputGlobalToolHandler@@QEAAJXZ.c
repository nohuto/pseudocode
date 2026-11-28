/*
 * XREFs of ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ @ 0x1802A5C0C
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290E18 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x180292FCC (-SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::ResetInputDialAngleParameters(InputGlobalToolHandler *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = InputDialPlatformHelpers::SetInputDialAngleParameters(
         this->c_defaultInputDialAngleParameters.Mode,
         this->c_defaultInputDialAngleParameters.ResolutionIn100thDegree);
  v3 = v2;
  if ( v2 >= 0 )
  {
    this->_inputDialAngleParameters = this->c_defaultInputDialAngleParameters;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2E0u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v2);
    return v3;
  }
}
