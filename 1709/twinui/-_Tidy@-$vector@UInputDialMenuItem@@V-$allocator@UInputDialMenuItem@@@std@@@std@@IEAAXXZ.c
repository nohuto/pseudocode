/*
 * XREFs of ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x180291AD8
 * Callers:
 *     ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18028B4CC (--1-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::operator__::_1_::catch$0 @ 0x18028BA29 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--operator__--_1_--catch$0.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028CB70 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18028D8D0 (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x18028F55C (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x18028F678 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FC5C (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FD40 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802900A0 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180290844 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180291924 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18029C24C (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x18029C510 (-GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x18029C6C0 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18029C7AC (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x18029E2B4 (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x18029E39C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x18029E5D8 (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029EAF0 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?_Destroy@?$_Ref_count_obj@VMenuSection@@@std@@EEAAXXZ @ 0x1802A0370 (-_Destroy@-$_Ref_count_obj@VMenuSection@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18028B4D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall std::vector<InputDialMenuItem>::_Tidy(std::vector<InputDialMenuItem> *this)
{
  InputDialMenuItem *Myfirst; // rdi
  InputDialMenuItem *Mylast; // rsi

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    while ( Myfirst != Mylast )
      InputDialMenuItem::~InputDialMenuItem(Myfirst++);
    operator delete(this->_Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}
