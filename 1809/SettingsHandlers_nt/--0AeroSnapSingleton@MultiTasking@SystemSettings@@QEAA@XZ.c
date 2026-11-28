/*
 * XREFs of ??0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180006DE0
 * Callers:
 *     SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x180002DD0 (SystemSettings--MultiTasking--_dynamic_initializer_for__g_AeroSnapSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::MultiTasking::AeroSnapSingleton::AeroSnapSingleton(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  __int64 *result; // rax

  dword_1803E6388 = 0;
  qword_1803E6390 = 0LL;
  word_1803E63A8 = 0;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E63AA = 0;
  InitializeCriticalSectionEx(&stru_1803E63B0, 0, 0);
  dword_1803E63D8 = 0;
  InitializeCriticalSectionEx(&stru_1803E63E0, 0, 0);
  qword_1803E6408 = 0LL;
  qword_1803E6418 = 0LL;
  *(_QWORD *)&stru_1803E6428.Data1 = 0LL;
  qword_1803E63A0 = (__int64)&qword_1803E6398;
  qword_1803E6398 = (__int64)&qword_1803E6398;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  result = &SystemSettings::MultiTasking::g_AeroSnapSingleton;
  byte_1803E6410 = 0;
  dword_1803E6420 = -2147418113;
  stru_1803E6428.Data4[0] = 0;
  return result;
}
