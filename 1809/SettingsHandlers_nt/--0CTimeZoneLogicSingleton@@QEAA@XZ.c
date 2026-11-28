/*
 * XREFs of ??0CTimeZoneLogicSingleton@@QEAA@XZ @ 0x180007FBC
 * Callers:
 *     _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x1800026A0 (_dynamic_initializer_for__g_TimeZoneLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  CTimeZoneLogicSingleton *result; // rax

  g_TimeZoneLogicSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803E3538 = 0;
  qword_1803E3540 = 0LL;
  word_1803E3558 = 0;
  byte_1803E355A = 0;
  InitializeCriticalSectionEx(&stru_1803E3560, 0, 0);
  dword_1803E3588 = 0;
  InitializeCriticalSectionEx(&stru_1803E3590, 0, 0);
  qword_1803E35B8 = 0LL;
  qword_1803E3550 = (__int64)&qword_1803E3548;
  qword_1803E3548 = (__int64)&qword_1803E3548;
  byte_1803E35C0 = 0;
  qword_1803E35F0 = 0LL;
  qword_1803E35C8 = 0LL;
  qword_1803E35E8 = (__int64)&qword_1803E35E0;
  qword_1803E35E0 = (__int64)&qword_1803E35E0;
  dword_1803E35D0 = -2147418113;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803E35D8 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_1803E35F8 = 257;
  *(_OWORD *)&xmmword_1803E3700 = 0LL;
  xmmword_1803E3710 = 0LL;
  word_1803E3720 = 0;
  InitializeCriticalSectionEx(&stru_1803E3728, 0, 0);
  result = (CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton;
  qword_1803E3750 = 0LL;
  dword_1803E3758 = 0;
  word_1803E35FA = 0;
  return result;
}
