/*
 * XREFs of ??0CPrivacyCustomPeripheralMasterStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012C8C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x1800023F0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSinglet.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton::CPrivacyCustomPeripheralMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCustomPeripheralMasterStateSingleton *this)
{
  __int64 *result; // rax

  dword_1803E23E8 = 0;
  qword_1803E23F0 = 0LL;
  word_1803E2408 = 0;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  byte_1803E240A = 0;
  InitializeCriticalSectionEx(&stru_1803E2410, 0, 0);
  dword_1803E2438 = 0;
  InitializeCriticalSectionEx(&stru_1803E2440, 0, 0);
  qword_1803E2468 = 0LL;
  qword_1803E2478 = 0LL;
  qword_1803E2400 = (__int64)&qword_1803E23F8;
  qword_1803E23F8 = (__int64)&qword_1803E23F8;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::`vftable';
  result = &SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton;
  byte_1803E2470 = 0;
  dword_1803E2480 = -2147418113;
  return result;
}
