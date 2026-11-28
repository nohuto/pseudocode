/*
 * XREFs of ??$make_shared@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@YA?AV?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@0@XZ @ 0x1800529D8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__ @ 0x180003DC0 (SystemSettings--DataModel--_dynamic_initializer_for__g_colorFilteringSettingState__.c)
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180051FF8 (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *std::make_shared<SystemSettings::DataModel::ColorFilteringSettingState>()
{
  _DWORD *v0; // rax
  __int64 v1; // rdi

  v0 = operator new(0xC0uLL);
  v1 = (__int64)v0;
  if ( v0 )
  {
    v0[2] = 1;
    v0[3] = 1;
    *(_QWORD *)v0 = &std::_Ref_count_obj<SystemSettings::DataModel::ColorFilteringSettingState>::`vftable';
    memset_0(v0 + 4, 0, 0xB0uLL);
    SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(v1 + 16);
    *(_QWORD *)(v1 + 16) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
    *(_BYTE *)(v1 + 184) = 0;
  }
  else
  {
    v1 = 0LL;
  }
  qword_18039A568 = v1;
  SystemSettings::DataModel::g_colorFilteringSettingState = v1 + 16;
  return &SystemSettings::DataModel::g_colorFilteringSettingState;
}
