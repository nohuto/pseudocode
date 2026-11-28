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
  qword_180366970 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180366978 = 0;
  qword_180366980 = 0LL;
  word_180366998 = 0;
  byte_18036699A = 0;
  InitializeCriticalSectionEx(&stru_1803669A0, 0, 0);
  dword_1803669C8 = 0;
  InitializeCriticalSectionEx(&stru_1803669D0, 0, 0);
  qword_1803669F8 = 0LL;
  byte_180366A00 = 0;
  qword_180366990 = (__int64)&qword_180366988;
  qword_180366988 = (__int64)&qword_180366988;
  qword_180366A08 = 0LL;
  qword_180366A30 = 0LL;
  qword_180366A28 = (__int64)&qword_180366A20;
  qword_180366A20 = (__int64)&qword_180366A20;
  qword_180366970 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_180366A18 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  dword_180366A10 = -2147418113;
  dword_180366A38 = 0;
  word_180366A3C = 0;
  xmmword_180366A40 = 0LL;
  xmmword_180366A50 = 0LL;
  xmmword_180366A60 = 0LL;
  xmmword_180366A70 = 0LL;
  xmmword_180366A80 = 0LL;
  qword_180366A90 = 0LL;
  InitializeSRWLock(&SRWLock);
  return &qword_180366970;
}
