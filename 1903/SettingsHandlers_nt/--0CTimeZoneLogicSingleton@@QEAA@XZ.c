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
  dword_180368638 = 0;
  qword_180368640 = 0LL;
  word_180368658 = 0;
  byte_18036865A = 0;
  InitializeCriticalSectionEx(&stru_180368660, 0, 0);
  dword_180368688 = 0;
  InitializeCriticalSectionEx(&stru_180368690, 0, 0);
  qword_1803686B8 = 0LL;
  qword_180368650 = (__int64)&qword_180368648;
  qword_180368648 = (__int64)&qword_180368648;
  byte_1803686C0 = 0;
  qword_1803686F0 = 0LL;
  qword_1803686C8 = 0LL;
  qword_1803686E8 = (__int64)&qword_1803686E0;
  qword_1803686E0 = (__int64)&qword_1803686E0;
  dword_1803686D0 = -2147418113;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803686D8 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_1803686F8 = 257;
  *(_OWORD *)&xmmword_180368800 = 0LL;
  xmmword_180368810 = 0LL;
  word_180368820 = 0;
  InitializeCriticalSectionEx(&stru_180368828, 0, 0);
  result = (CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton;
  qword_180368850 = 0LL;
  dword_180368858 = 0;
  word_1803686FA = 0;
  return result;
}
