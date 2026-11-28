/*
 * XREFs of ??0CPrivacyCustomPeripheralMasterStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800130EC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x1800025A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSinglet.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton::CPrivacyCustomPeripheralMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton *this)
{
  __int64 *result; // rax

  dword_180368368 = 0;
  qword_180368370 = 0LL;
  word_180368388 = 0;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  byte_18036838A = 0;
  InitializeCriticalSectionEx(&stru_180368390, 0, 0);
  dword_1803683B8 = 0;
  InitializeCriticalSectionEx(&stru_1803683C0, 0, 0);
  qword_1803683E8 = 0LL;
  qword_1803683F8 = 0LL;
  qword_180368380 = (__int64)&qword_180368378;
  qword_180368378 = (__int64)&qword_180368378;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  result = &SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton;
  byte_1803683F0 = 0;
  dword_180368400 = -2147418113;
  return result;
}
