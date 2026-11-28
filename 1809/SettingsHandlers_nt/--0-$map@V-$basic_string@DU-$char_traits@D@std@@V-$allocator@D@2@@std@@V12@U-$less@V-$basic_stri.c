/*
 * XREFs of ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18000A440
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::s_languageType_metadata__ @ 0x180005730 (_dynamic_initializer_for__Windows--Data--LunarCalendar--Schema--s_languageType_metadata__.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__ @ 0x180005950 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_actions_metad.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__ @ 0x1800059B0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettingsCache--Schema--s_appConf.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata__ @ 0x180005A10 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--s_appTools_met.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata__ @ 0x180005B80 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_defaultAction.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__ @ 0x180005BF0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s__ea_180005BF0.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata__ @ 0x180005C60 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerSettings--Schema--s_defaultActio.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata__ @ 0x180005CC0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_displayN.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata__ @ 0x180005D20 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_displayName_meta.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_iconPath_metadata__ @ 0x180005D80 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_iconPath.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata__ @ 0x180005DE0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_iconText_metadat.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata__ @ 0x180005E40 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionsCache--Schema--s_imagePat.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__ @ 0x1800060C0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_toolId_metadata_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata__ @ 0x180006130 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--s_triggers_meta.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata__ @ 0x180006190 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--s_virtualKeyAction.c)
 *     ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000CE70 (-GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000CFD0 (-GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000D130 (-GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000C3B0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-_ea_18000C3B0.c)
 */

_QWORD *__fastcall std::map<std::string,std::string>::map<std::string,std::string>(_QWORD *a1, __int64 a2, __int64 a3)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode(a1, a2, a3);
  return a1;
}
