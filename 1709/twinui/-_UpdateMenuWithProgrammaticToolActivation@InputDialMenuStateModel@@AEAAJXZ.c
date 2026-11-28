/*
 * XREFs of ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x180291B34
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x18028D520 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x18028D5CC (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18028D700 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18028F418 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x180291A2C (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(InputDialMenuStateModel *this)
{
  unsigned int ActiveToolIndex; // ebx
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x5CDu,
    "_UpdateMenuWithProgrammaticToolActivation");
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
  ActiveToolIndex = this->_selectedTool.ActiveToolIndex;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x5D3u,
    "Highlighted Tool Index: highLightedToolIndex=%d",
    ActiveToolIndex);
  if ( this->_menuVisibility > (unsigned int)Dismissed )
  {
    v3 = this->_stateModelHandler->SelectMenuItem(this->_stateModelHandler, ActiveToolIndex);
    if ( v3 < 0 )
    {
      v4 = 1502;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v4,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v3);
      return (unsigned int)v3;
    }
    this->_stateModelHandler->CancelToolPreviewDismissTimer(this->_stateModelHandler);
    v3 = InputDialMenuStateModel::_SetupToolPreview(this);
    if ( v3 < 0 )
    {
      v4 = 1504;
      goto LABEL_4;
    }
  }
  return 0LL;
}
