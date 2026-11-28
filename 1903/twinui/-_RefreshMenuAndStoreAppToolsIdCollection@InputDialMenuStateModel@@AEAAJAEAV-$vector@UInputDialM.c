/*
 * XREFs of ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180285F08
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180284490 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180294450 (-StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuIte.c)
 */

__int64 __fastcall InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(
        InputDialMenuStateModel *this,
        std::vector<InputDialMenuItem> *menuItems)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = this->_stateModelHandler->ClearMenu(this->_stateModelHandler);
  if ( v4 < 0 )
  {
    v5 = 624;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v4);
    return (unsigned int)v4;
  }
  v4 = this->_stateModelHandler->PopulateMenu(this->_stateModelHandler, menuItems);
  if ( v4 < 0 )
  {
    v5 = 625;
    goto LABEL_3;
  }
  v4 = AppCustomizedMenuMap::StoreAppToolsIdCollection(&this->_appCustomizedMenuMap, this->_foregroundApp, menuItems);
  if ( v4 < 0 )
  {
    v5 = 626;
    goto LABEL_3;
  }
  return 0LL;
}
