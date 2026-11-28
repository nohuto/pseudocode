/*
 * XREFs of ??0CAccountImageSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012EAC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x180002EB0 (SystemSettings--DataModel--_dynamic_initializer_for__g_AccountImageSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CAccountImageSingleton::CAccountImageSingleton(
        SystemSettings::DataModel::CAccountImageSingleton *this)
{
  __int64 *result; // rax

  dword_18036BB98 = 0;
  qword_18036BBA0 = 0LL;
  word_18036BBB8 = 0;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  byte_18036BBBA = 0;
  InitializeCriticalSectionEx(&stru_18036BBC0, 0, 0);
  dword_18036BBE8 = 0;
  InitializeCriticalSectionEx(&stru_18036BBF0, 0, 0);
  qword_18036BC18 = 0LL;
  qword_18036BC28 = 0LL;
  qword_18036BBB0 = (__int64)&qword_18036BBA8;
  qword_18036BBA8 = (__int64)&qword_18036BBA8;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  result = &SystemSettings::DataModel::g_AccountImageSingleton;
  byte_18036BC20 = 0;
  dword_18036BC30 = -2147418113;
  return result;
}
