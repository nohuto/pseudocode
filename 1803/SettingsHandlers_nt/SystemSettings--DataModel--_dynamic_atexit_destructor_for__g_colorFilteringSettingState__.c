/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__ @ 0x1800875A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__()
{
  if ( *((_QWORD *)&SystemSettings::DataModel::g_colorFilteringSettingState + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&SystemSettings::DataModel::g_colorFilteringSettingState + 1));
}
