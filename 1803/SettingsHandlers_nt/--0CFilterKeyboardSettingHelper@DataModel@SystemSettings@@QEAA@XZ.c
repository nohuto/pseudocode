/*
 * XREFs of ??0CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180013004
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__ @ 0x1800017C0 (SystemSettings--DataModel--_dynamic_initializer_for__s_FilterKeyHelper__.c)
 * Callees:
 *     ??0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@IPEAVCWorkerWindowSingleton@12@@Z @ 0x18001589C (--0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@IPEAVCWorkerWindowSingleton@12@@Z.c)
 */

_QWORD *__fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::CFilterKeyboardSettingHelper(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        __int64 a2,
        struct SystemSettings::DataModel::CWorkerWindowSingleton *a3)
{
  SystemSettings::DataModel::CKeyboardSettingHelper::CKeyboardSettingHelper(
    (SystemSettings::DataModel::CKeyboardSettingHelper *)qword_180464010,
    0x32u,
    a3);
  dword_180464104 = 0;
  qword_180464010[0] = &SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_180464030 = (__int64)&SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>'};
  dword_1804640F0 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_1804640F0, 0);
  return qword_180464010;
}
