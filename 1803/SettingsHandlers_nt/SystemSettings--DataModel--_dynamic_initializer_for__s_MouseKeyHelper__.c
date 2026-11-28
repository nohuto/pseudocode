/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x1800016E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180007AE8 (--0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__(
        SystemSettings::DataModel::CMouseKeySettingHelper *a1)
{
  SystemSettings::DataModel::CMouseKeySettingHelper::CMouseKeySettingHelper(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_MouseKeyHelper__);
}
