/*
 * XREFs of ??1InputDialToolInfo@@QEAA@XZ @ 0x180277364
 * Callers:
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$0 @ 0x18027FA82 (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x1802806F1 (_InputDialMenuStateModel--AddFontIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x18028094B (_InputDialMenuStateModel--AddIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x180280F44 (_InputDialMenuStateModel--AddKnownIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::_AddGlobalTool_::_1_::dtor$2 @ 0x1802840B3 (_InputDialMenuStateModel--_AddGlobalTool_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::dtor$2 @ 0x180294F7D (_AppCustomizedMenuMap--_CreateGlobalInputDialMenuItemListFromToolIdList_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$5 @ 0x1802958DF (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall InputDialToolInfo::~InputDialToolInfo(InputDialToolInfo *this)
{
  std::wstring::_Tidy(&this->Text, 1, 0LL);
  std::wstring::_Tidy(&this->IconText, 1, 0LL);
}
