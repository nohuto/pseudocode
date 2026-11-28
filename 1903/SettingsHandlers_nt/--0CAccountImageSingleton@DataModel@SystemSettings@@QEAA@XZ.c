/*
 * XREFs of ??0CAccountImageSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012DAC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x180002EB0 (SystemSettings--DataModel--_dynamic_initializer_for__g_AccountImageSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CAccountImageSingleton::CAccountImageSingleton(
        SystemSettings::DataModel::CAccountImageSingleton *this)
{
  __int64 *result; // rax

  dword_18036AB98 = 0;
  qword_18036ABA0 = 0LL;
  word_18036ABB8 = 0;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  byte_18036ABBA = 0;
  InitializeCriticalSectionEx(&stru_18036ABC0, 0, 0);
  dword_18036ABE8 = 0;
  InitializeCriticalSectionEx(&stru_18036ABF0, 0, 0);
  qword_18036AC18 = 0LL;
  qword_18036AC28 = 0LL;
  qword_18036ABB0 = (__int64)&qword_18036ABA8;
  qword_18036ABA8 = (__int64)&qword_18036ABA8;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  result = &SystemSettings::DataModel::g_AccountImageSingleton;
  byte_18036AC20 = 0;
  dword_18036AC30 = -2147418113;
  return result;
}
