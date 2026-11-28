/*
 * XREFs of ??0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@IPEAVCWorkerWindowSingleton@12@@Z @ 0x180014A0C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_StickyKeyHelper__ @ 0x180001810 (SystemSettings--DataModel--_dynamic_initializer_for__s_StickyKeyHelper__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_ToggleKeyHelper__ @ 0x180001840 (SystemSettings--DataModel--_dynamic_initializer_for__s_ToggleKeyHelper__.c)
 *     ??0CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180013540 (--0CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

SystemSettings::DataModel::CKeyboardSettingHelper *__fastcall SystemSettings::DataModel::CKeyboardSettingHelper::CKeyboardSettingHelper(
        SystemSettings::DataModel::CKeyboardSettingHelper *this,
        int a2,
        struct SystemSettings::DataModel::CWorkerWindowSingleton *a3)
{
  SystemSettings::DataModel::CKeyboardSettingHelper *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 36) = 0;
  *((_BYTE *)this + 74) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 2, 0, 0);
  *((_DWORD *)this + 30) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 128), 0, 0);
  *((_QWORD *)this + 21) = 0LL;
  *((_BYTE *)this + 176) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = -2147418113;
  *((_QWORD *)this + 8) = (char *)this + 56;
  *((_QWORD *)this + 7) = (char *)this + 56;
  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::g_WorkerWindowSingletonSta;
  result = this;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = a2;
  *((_WORD *)this + 108) = 0;
  return result;
}
