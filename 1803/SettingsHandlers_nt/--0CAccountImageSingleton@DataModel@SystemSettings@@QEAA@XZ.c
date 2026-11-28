/*
 * XREFs of ??0CAccountImageSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012BB8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x180002AC0 (SystemSettings--DataModel--_dynamic_initializer_for__g_AccountImageSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CAccountImageSingleton::CAccountImageSingleton(
        SystemSettings::DataModel::CAccountImageSingleton *this)
{
  __int64 *result; // rax

  dword_180468E68 = 0;
  qword_180468E70 = 0LL;
  word_180468E88 = 0;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  byte_180468E8A = 0;
  InitializeCriticalSectionEx(&stru_180468E90, 0, 0);
  dword_180468EB8 = 0;
  InitializeCriticalSectionEx(&stru_180468EC0, 0, 0);
  qword_180468EE8 = 0LL;
  qword_180468EF8 = 0LL;
  qword_180468E80 = (__int64)&qword_180468E78;
  qword_180468E78 = (__int64)&qword_180468E78;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  result = &SystemSettings::DataModel::g_AccountImageSingleton;
  byte_180468EF0 = 0;
  dword_180468F00 = -2147418113;
  return result;
}
