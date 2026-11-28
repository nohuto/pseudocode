/*
 * XREFs of ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x18000825C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x1800016C0 (SystemSettings--DataModel--_dynamic_initializer_for__g_HighContrastHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CHighContrastHelper::CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  qword_1803E0B30 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803E0B38 = 0;
  qword_1803E0B40 = 0LL;
  word_1803E0B58 = 0;
  byte_1803E0B5A = 0;
  InitializeCriticalSectionEx(&stru_1803E0B60, 0, 0);
  dword_1803E0B88 = 0;
  InitializeCriticalSectionEx(&stru_1803E0B90, 0, 0);
  qword_1803E0BB8 = 0LL;
  byte_1803E0BC0 = 0;
  qword_1803E0B50 = (__int64)&qword_1803E0B48;
  qword_1803E0B48 = (__int64)&qword_1803E0B48;
  qword_1803E0BC8 = 0LL;
  qword_1803E0BF0 = 0LL;
  qword_1803E0BE8 = (__int64)&qword_1803E0BE0;
  qword_1803E0BE0 = (__int64)&qword_1803E0BE0;
  qword_1803E0B30 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_1803E0BD8 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  dword_1803E0BD0 = -2147418113;
  dword_1803E0BF8 = 0;
  word_1803E0BFC = 0;
  xmmword_1803E0C00 = 0LL;
  xmmword_1803E0C10 = 0LL;
  xmmword_1803E0C20 = 0LL;
  xmmword_1803E0C30 = 0LL;
  xmmword_1803E0C40 = 0LL;
  qword_1803E0C50 = 0LL;
  InitializeSRWLock(&SRWLock);
  return &qword_1803E0B30;
}
