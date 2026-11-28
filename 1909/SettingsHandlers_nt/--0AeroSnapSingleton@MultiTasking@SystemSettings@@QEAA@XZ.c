/*
 * XREFs of ??0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1800076F8
 * Callers:
 *     SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x180002F30 (SystemSettings--MultiTasking--_dynamic_initializer_for__g_AeroSnapSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::MultiTasking::AeroSnapSingleton::AeroSnapSingleton(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  __int64 *result; // rax

  dword_18036BF48 = 0;
  qword_18036BF50 = 0LL;
  word_18036BF68 = 0;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18036BF6A = 0;
  InitializeCriticalSectionEx(&stru_18036BF70, 0, 0);
  dword_18036BF98 = 0;
  InitializeCriticalSectionEx(&stru_18036BFA0, 0, 0);
  qword_18036BFC8 = 0LL;
  qword_18036BFD8 = 0LL;
  *(_QWORD *)&stru_18036BFE8.Data1 = 0LL;
  qword_18036BF60 = (__int64)&qword_18036BF58;
  qword_18036BF58 = (__int64)&qword_18036BF58;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  result = &SystemSettings::MultiTasking::g_AeroSnapSingleton;
  byte_18036BFD0 = 0;
  dword_18036BFE0 = -2147418113;
  stru_18036BFE8.Data4[0] = 0;
  return result;
}
