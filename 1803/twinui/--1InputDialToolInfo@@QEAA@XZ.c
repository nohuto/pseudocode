/*
 * XREFs of ??1InputDialToolInfo@@QEAA@XZ @ 0x1801E6180
 * Callers:
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$0 @ 0x1801F058E (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x1801F14E1 (_InputDialMenuStateModel--AddFontIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x1801F1733 (_InputDialMenuStateModel--AddIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x1801F1D1C (_InputDialMenuStateModel--AddKnownIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::_AddGlobalTool_::_1_::dtor$2 @ 0x1801F4F2D (_InputDialMenuStateModel--_AddGlobalTool_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::dtor$2 @ 0x1802068C3 (_AppCustomizedMenuMap--_CreateGlobalInputDialMenuItemListFromToolIdList_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$5 @ 0x1802071B1 (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall InputDialToolInfo::~InputDialToolInfo(void **this)
{
  std::wstring::_Tidy(this + 5, 1, 0LL);
  std::wstring::_Tidy(this + 1, 1, 0LL);
}
