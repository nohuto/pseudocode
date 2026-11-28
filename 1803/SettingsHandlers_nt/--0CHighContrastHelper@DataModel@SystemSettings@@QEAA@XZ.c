/*
 * XREFs of ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180008E0C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_HighContrastHelper__ @ 0x1800016A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_HighContrastHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CHighContrastHelper::CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  qword_180463A20 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180463A28 = 0;
  qword_180463A30 = 0LL;
  word_180463A48 = 0;
  byte_180463A4A = 0;
  InitializeCriticalSectionEx(&stru_180463A50, 0, 0);
  dword_180463A78 = 0;
  InitializeCriticalSectionEx(&stru_180463A80, 0, 0);
  qword_180463AA8 = 0LL;
  byte_180463AB0 = 0;
  qword_180463A40 = (__int64)&qword_180463A38;
  qword_180463A38 = (__int64)&qword_180463A38;
  qword_180463AB8 = 0LL;
  qword_180463AE0 = 0LL;
  qword_180463AD8 = (__int64)&qword_180463AD0;
  qword_180463AD0 = (__int64)&qword_180463AD0;
  qword_180463A20 = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  qword_180463AC8 = (__int64)&SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  dword_180463AC0 = -2147418113;
  dword_180463AE8 = 0;
  byte_180463AEC = 0;
  xmmword_180463AF0 = 0LL;
  xmmword_180463B00 = 0LL;
  xmmword_180463B10 = 0LL;
  xmmword_180463B20 = 0LL;
  xmmword_180463B30 = 0LL;
  qword_180463B40 = 0LL;
  InitializeSRWLock(&stru_180463B48);
  return &qword_180463A20;
}
