/*
 * XREFs of ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18028F418
 * Callers:
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180290844 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290B6C (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290E18 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x180291B34 (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x18029C6C0 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 */

void __fastcall InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(InputDialMenuStateModel *this)
{
  HRESULT ActiveToolInfo; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x22Bu,
    "UpdateCurrentlyActiveToolInfo");
  ActiveToolInfo = AppCustomizedMenuMap::GetActiveToolInfo(
                     &this->_appCustomizedMenuMap,
                     this->_foregroundApp,
                     &this->_selectedTool.ActiveToolIndex,
                     &this->_selectedTool.ToolInfo,
                     &this->_selectedTool.IsGlobal);
  if ( ActiveToolInfo < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x231u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      ActiveToolInfo);
    __debugbreak();
  }
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x233u,
    "UpdateCurrentlyActiveToolInfo: _selectedTool.ActiveToolIndex=%d, _selectedTool.IsGlobal=%d",
    this->_selectedTool.ActiveToolIndex,
    this->_selectedTool.IsGlobal);
}
