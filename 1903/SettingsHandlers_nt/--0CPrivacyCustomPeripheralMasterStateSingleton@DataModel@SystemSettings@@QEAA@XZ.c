/*
 * XREFs of ??0CPrivacyCustomPeripheralMasterStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012FEC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x1800025A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSinglet.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton::CPrivacyCustomPeripheralMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton *this)
{
  __int64 *result; // rax

  dword_180367368 = 0;
  qword_180367370 = 0LL;
  word_180367388 = 0;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  byte_18036738A = 0;
  InitializeCriticalSectionEx(&stru_180367390, 0, 0);
  dword_1803673B8 = 0;
  InitializeCriticalSectionEx(&stru_1803673C0, 0, 0);
  qword_1803673E8 = 0LL;
  qword_1803673F8 = 0LL;
  qword_180367380 = (__int64)&qword_180367378;
  qword_180367378 = (__int64)&qword_180367378;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  result = &SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton;
  byte_1803673F0 = 0;
  dword_180367400 = -2147418113;
  return result;
}
