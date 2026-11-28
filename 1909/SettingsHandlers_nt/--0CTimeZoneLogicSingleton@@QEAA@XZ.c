/*
 * XREFs of ??0CTimeZoneLogicSingleton@@QEAA@XZ @ 0x18000891C
 * Callers:
 *     _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x1800028E0 (_dynamic_initializer_for__g_TimeZoneLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  CTimeZoneLogicSingleton *result; // rax

  g_TimeZoneLogicSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180369638 = 0;
  qword_180369640 = 0LL;
  word_180369658 = 0;
  byte_18036965A = 0;
  InitializeCriticalSectionEx(&stru_180369660, 0, 0);
  dword_180369688 = 0;
  InitializeCriticalSectionEx(&stru_180369690, 0, 0);
  qword_1803696B8 = 0LL;
  qword_180369650 = (__int64)&qword_180369648;
  qword_180369648 = (__int64)&qword_180369648;
  byte_1803696C0 = 0;
  qword_1803696F0 = 0LL;
  qword_1803696C8 = 0LL;
  qword_1803696E8 = (__int64)&qword_1803696E0;
  qword_1803696E0 = (__int64)&qword_1803696E0;
  dword_1803696D0 = -2147418113;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803696D8 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_1803696F8 = 257;
  *(_OWORD *)&xmmword_180369800 = 0LL;
  xmmword_180369810 = 0LL;
  word_180369820 = 0;
  InitializeCriticalSectionEx(&stru_180369828, 0, 0);
  result = (CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton;
  qword_180369850 = 0LL;
  dword_180369858 = 0;
  word_1803696FA = 0;
  return result;
}
