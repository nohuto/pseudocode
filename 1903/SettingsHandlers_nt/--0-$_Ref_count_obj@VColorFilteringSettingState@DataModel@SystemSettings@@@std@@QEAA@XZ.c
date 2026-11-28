/*
 * XREFs of ??0?$_Ref_count_obj@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@QEAA@XZ @ 0x1800311FC
 * Callers:
 *     ??$make_shared@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@YA?AV?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@0@XZ @ 0x18001696C (--$make_shared@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@YA-AV-$shared_ptr@VCo.c)
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180011034 (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 */

__int64 __fastcall std::_Ref_count_obj<SystemSettings::DataModel::ColorFilteringSettingState>::_Ref_count_obj<SystemSettings::DataModel::ColorFilteringSettingState>(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 16;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<SystemSettings::DataModel::ColorFilteringSettingState>::`vftable';
  memset_0((void *)(a1 + 16), 0, 0xB0uLL);
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(v1);
  *(_BYTE *)(v1 + 168) = 0;
  *(_QWORD *)v1 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  return a1;
}
