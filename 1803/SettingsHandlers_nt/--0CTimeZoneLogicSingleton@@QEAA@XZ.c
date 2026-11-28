/*
 * XREFs of ??0CTimeZoneLogicSingleton@@QEAA@XZ @ 0x180008A7C
 * Callers:
 *     _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180002370 (_dynamic_initializer_for__g_TimeZoneLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  CTimeZoneLogicSingleton *result; // rax

  g_TimeZoneLogicSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180466018 = 0;
  qword_180466020 = 0LL;
  word_180466038 = 0;
  byte_18046603A = 0;
  InitializeCriticalSectionEx(&stru_180466040, 0, 0);
  dword_180466068 = 0;
  InitializeCriticalSectionEx(&stru_180466070, 0, 0);
  qword_180466098 = 0LL;
  qword_180466030 = (__int64)&qword_180466028;
  qword_180466028 = (__int64)&qword_180466028;
  byte_1804660A0 = 0;
  qword_1804660D0 = 0LL;
  qword_1804660A8 = 0LL;
  qword_1804660C8 = (__int64)&qword_1804660C0;
  qword_1804660C0 = (__int64)&qword_1804660C0;
  dword_1804660B0 = -2147418113;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1804660B8 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_1804660D8 = 257;
  *(_OWORD *)&xmmword_1804661E0 = 0LL;
  xmmword_1804661F0 = 0LL;
  word_180466200 = 0;
  InitializeCriticalSectionEx(&stru_180466208, 0, 0);
  result = (CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton;
  qword_180466230 = 0LL;
  dword_180466238 = 0;
  word_1804660DA = 0;
  return result;
}
