/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__ @ 0x1800015C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@YA?AV?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@0@XZ @ 0x18001696C (--$make_shared@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@YA-AV-$shared_ptr@VCo.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__()
{
  std::make_shared<SystemSettings::DataModel::ColorFilteringSettingState>();
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__);
}
