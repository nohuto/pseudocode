/*
 * XREFs of ??1InputDialToolInfo@@QEAA@XZ @ 0x18024BD48
 * Callers:
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$0 @ 0x1802598C3 (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::dtor$2 @ 0x180260682 (_AppCustomizedMenuMap--_CreateGlobalInputDialMenuItemListFromToolIdList_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$5 @ 0x180261024 (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$5.c)
 *     _InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x180265C7D (_InputDialMenuStateModel--AddFontIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x180265ED7 (_InputDialMenuStateModel--AddIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x1802664D0 (_InputDialMenuStateModel--AddKnownIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::_AddGlobalTool_::_1_::dtor$2 @ 0x180268F7C (_InputDialMenuStateModel--_AddGlobalTool_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180068100 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall InputDialToolInfo::~InputDialToolInfo(void **this)
{
  std::wstring::_Tidy(this + 5, 1, 0LL);
  std::wstring::_Tidy(this + 1, 1, 0LL);
}
