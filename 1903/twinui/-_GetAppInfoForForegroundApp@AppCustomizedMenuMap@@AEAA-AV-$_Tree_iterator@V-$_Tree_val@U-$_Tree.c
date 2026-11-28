/*
 * XREFs of ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x180295404
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180291684 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029345C (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802937B4 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___ @ 0x18028ADA4 (std--_Find_if_std--_Tree_unchecked_iterator_std--_Tree_val_std--_Tree_simple_types_std--pair_HWN.c)
 */

std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *__fastcall AppCustomizedMenuMap::_GetAppInfoForForegroundApp(
        AppCustomizedMenuMap *this,
        std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *result,
        HWND__ *foregroundWindow)
{
  HWND__ *ModernAppWindow; // rbx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Myhead; // rdx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *v8; // rax
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp::__l2::<lambda_42135a50c2c1dd82672c125c3ca98c31> v9; // [rsp+30h] [rbp-18h] BYREF
  std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > v10; // [rsp+50h] [rbp+8h] BYREF
  HWND__ *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = foregroundWindow;
  ModernAppWindow = 0LL;
  if ( (unsigned int)IsShellFrameWindow(foregroundWindow, result, foregroundWindow) )
  {
    ModernAppWindow = (HWND__ *)GetModernAppWindow(v11);
    if ( !ModernAppWindow )
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x4C2u,
        "GetModernAppWindow: for 0x%08x is null",
        (_DWORD)v11);
  }
  Myhead = this->_menuPerWindowMap._Myhead;
  v9.foregroundWindow = &v11;
  v9.coreWindowFromFrameWindow = ModernAppWindow;
  Ptr = std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___(
          &v10,
          (std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > >)Myhead->_Left,
          (std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > >)Myhead,
          &v9)->_Ptr;
  v8 = result;
  result->_Ptr = Ptr;
  return v8;
}
