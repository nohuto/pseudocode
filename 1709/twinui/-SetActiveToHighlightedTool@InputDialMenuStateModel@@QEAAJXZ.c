/*
 * XREFs of ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x18028D7BC
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FD40 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x18028BC40 (_lambda_a0d1230963904a2f74e50dd1e4979f12_--operator().c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180291C08 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x18029C6C0 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029EAF0 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::SetActiveToHighlightedTool(InputDialMenuStateModel *this)
{
  unsigned int *p_ActiveToolIndex; // r14
  char v3; // si
  HRESULT active; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  wil::details::ScopeExitFn<<lambda_a0d1230963904a2f74e50dd1e4979f12> > failureCleanup; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  p_ActiveToolIndex = &this->_selectedTool.ActiveToolIndex;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x20Fu,
    "SetActiveToHighlightedTool: _selectedTool.ActiveToolIndex=%d",
    this->_selectedTool.ActiveToolIndex);
  failureCleanup.m_exitFunctor.__this = this;
  v3 = 1;
  failureCleanup.m_shouldRun = 1;
  active = AppCustomizedMenuMap::SetActiveToolIndex(
             &this->_appCustomizedMenuMap,
             this->_foregroundApp,
             *p_ActiveToolIndex);
  v5 = active;
  if ( active < 0 )
  {
    v6 = 538;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      active);
    goto LABEL_7;
  }
  active = AppCustomizedMenuMap::GetActiveToolInfo(
             &this->_appCustomizedMenuMap,
             this->_foregroundApp,
             p_ActiveToolIndex,
             &this->_selectedTool.ToolInfo,
             &this->_selectedTool.IsGlobal);
  v5 = active;
  if ( active < 0 )
  {
    v6 = 544;
    goto LABEL_5;
  }
  InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 0);
  v3 = 0;
  v5 = 0;
LABEL_7:
  if ( v3 )
  {
    failureCleanup.m_shouldRun = 0;
    lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()((__int64 *)&failureCleanup);
  }
  return v5;
}
