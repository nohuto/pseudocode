/*
 * XREFs of ??1InputDialToolInfo@@QEAA@XZ @ 0x180276144
 * Callers:
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$0 @ 0x18027E862 (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x18027F4D1 (_InputDialMenuStateModel--AddFontIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x18027F72B (_InputDialMenuStateModel--AddIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x18027FD24 (_InputDialMenuStateModel--AddKnownIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::_AddGlobalTool_::_1_::dtor$2 @ 0x180282E93 (_InputDialMenuStateModel--_AddGlobalTool_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::dtor$2 @ 0x180293D5D (_AppCustomizedMenuMap--_CreateGlobalInputDialMenuItemListFromToolIdList_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$5 @ 0x1802946BF (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180058938 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall InputDialToolInfo::~InputDialToolInfo(void **this)
{
  std::wstring::_Tidy(this + 5, 1, 0LL);
  std::wstring::_Tidy(this + 1, 1, 0LL);
}
