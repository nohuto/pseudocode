/*
 * XREFs of ??0CAccountImageSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012A4C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x180002D50 (SystemSettings--DataModel--_dynamic_initializer_for__g_AccountImageSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CAccountImageSingleton::CAccountImageSingleton(
        SystemSettings::DataModel::CAccountImageSingleton *this)
{
  __int64 *result; // rax

  dword_1803E5FE8 = 0;
  qword_1803E5FF0 = 0LL;
  word_1803E6008 = 0;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  byte_1803E600A = 0;
  InitializeCriticalSectionEx(&stru_1803E6010, 0, 0);
  dword_1803E6038 = 0;
  InitializeCriticalSectionEx(&stru_1803E6040, 0, 0);
  qword_1803E6068 = 0LL;
  qword_1803E6078 = 0LL;
  qword_1803E6000 = (__int64)&qword_1803E5FF8;
  qword_1803E5FF8 = (__int64)&qword_1803E5FF8;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  result = &SystemSettings::DataModel::g_AccountImageSingleton;
  byte_1803E6070 = 0;
  dword_1803E6080 = -2147418113;
  return result;
}
