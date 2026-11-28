/*
 * XREFs of ??0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ @ 0x18000833C
 * Callers:
 *     SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x180002B40 (SystemSettings--MultiTasking--_dynamic_initializer_for__g_AeroSnapSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::MultiTasking::AeroSnapSingleton::AeroSnapSingleton(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  __int64 *result; // rax

  dword_180469208 = 0;
  qword_180469210 = 0LL;
  word_180469228 = 0;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18046922A = 0;
  InitializeCriticalSectionEx(&stru_180469230, 0, 0);
  dword_180469258 = 0;
  InitializeCriticalSectionEx(&stru_180469260, 0, 0);
  qword_180469288 = 0LL;
  qword_180469298 = 0LL;
  *(_QWORD *)&stru_1804692A8.Data1 = 0LL;
  qword_180469220 = (__int64)&qword_180469218;
  qword_180469218 = (__int64)&qword_180469218;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  result = &SystemSettings::MultiTasking::g_AeroSnapSingleton;
  byte_180469290 = 0;
  dword_1804692A0 = -2147418113;
  stru_1804692A8.Data4[0] = 0;
  return result;
}
