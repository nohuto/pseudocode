/*
 * XREFs of ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180008BBC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x1800016D0 (SystemSettings--DataModel--_dynamic_initializer_for__g_HighContrastHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CHighContrastHelper::CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  qword_180365970 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180365978 = 0;
  qword_180365980 = 0LL;
  word_180365998 = 0;
  byte_18036599A = 0;
  InitializeCriticalSectionEx(&stru_1803659A0, 0, 0);
  dword_1803659C8 = 0;
  InitializeCriticalSectionEx(&stru_1803659D0, 0, 0);
  qword_1803659F8 = 0LL;
  byte_180365A00 = 0;
  qword_180365990 = (__int64)&qword_180365988;
  qword_180365988 = (__int64)&qword_180365988;
  qword_180365A08 = 0LL;
  qword_180365A30 = 0LL;
  qword_180365A28 = (__int64)&qword_180365A20;
  qword_180365A20 = (__int64)&qword_180365A20;
  qword_180365970 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_180365A18 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  dword_180365A10 = -2147418113;
  dword_180365A38 = 0;
  word_180365A3C = 0;
  xmmword_180365A40 = 0LL;
  xmmword_180365A50 = 0LL;
  xmmword_180365A60 = 0LL;
  xmmword_180365A70 = 0LL;
  xmmword_180365A80 = 0LL;
  qword_180365A90 = 0LL;
  InitializeSRWLock(&SRWLock);
  return &qword_180365970;
}
