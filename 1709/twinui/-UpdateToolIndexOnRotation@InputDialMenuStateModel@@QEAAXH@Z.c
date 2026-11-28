/*
 * XREFs of ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x18028F678
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180290CC8 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x180291AD8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18029C7AC (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall InputDialMenuStateModel::UpdateToolIndexOnRotation(InputDialMenuStateModel *this, int rotationDelta)
{
  HRESULT AggregateMenuItemsForView; // eax
  unsigned int v5; // r9d
  signed __int64 v6; // rdx
  unsigned int ActiveToolIndex; // r8d
  int v8; // ecx
  InputDialAppToolsInfo aggregatedAppToolsInfo; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  memset(&aggregatedAppToolsInfo, 0, sizeof(aggregatedAppToolsInfo));
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                &this->_appCustomizedMenuMap,
                                this->_foregroundApp,
                                &aggregatedAppToolsInfo);
  v5 = 0;
  if ( AggregateMenuItemsForView < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xA1u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      AggregateMenuItemsForView);
    __debugbreak();
  }
  v6 = aggregatedAppToolsInfo.ToolList._Mylast - aggregatedAppToolsInfo.ToolList._Myfirst;
  ActiveToolIndex = this->_selectedTool.ActiveToolIndex;
  v8 = v6 - 1;
  if ( (int)(ActiveToolIndex + rotationDelta) < (int)v6 - 1 )
    v8 = ActiveToolIndex + rotationDelta;
  if ( v8 >= 0 )
    v5 = v8;
  this->_selectedTool.ActiveToolIndex = v5;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0xB2u,
    "UpdateToolIndexOnRotation: rotationDelta=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.Activ"
    "eToolIndex.new=%d",
    rotationDelta,
    v6,
    ActiveToolIndex,
    v5);
  std::vector<InputDialMenuItem>::_Tidy(&aggregatedAppToolsInfo.ToolList);
}
