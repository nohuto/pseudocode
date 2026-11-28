/*
 * XREFs of ??$make_shared@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@YA?AV?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@0@XZ @ 0x180017BF8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__ @ 0x180001590 (SystemSettings--DataModel--_dynamic_initializer_for__g_colorFilteringSettingState__.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x1800266C4 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     ??0?$_Ref_count_obj@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@QEAA@XZ @ 0x180027B28 (--0-$_Ref_count_obj@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int128 *std::make_shared<SystemSettings::DataModel::ColorFilteringSettingState>()
{
  __int64 v0; // rbx
  void *v1; // rax

  v0 = 0LL;
  v1 = operator new(0xC0uLL);
  if ( v1 )
    v0 = std::_Ref_count_obj<SystemSettings::DataModel::ColorFilteringSettingState>::_Ref_count_obj<SystemSettings::DataModel::ColorFilteringSettingState>(v1);
  SystemSettings::DataModel::g_colorFilteringSettingState = 0LL;
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    &SystemSettings::DataModel::g_colorFilteringSettingState,
    v0 + 16,
    v0);
  return &SystemSettings::DataModel::g_colorFilteringSettingState;
}
