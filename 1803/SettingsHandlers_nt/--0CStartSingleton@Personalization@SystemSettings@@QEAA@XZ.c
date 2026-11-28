/*
 * XREFs of ??0CStartSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180012D10
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x180002720 (SystemSettings--Personalization--_dynamic_initializer_for__g_StartSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::CStartSingleton::CStartSingleton(
        SystemSettings::Personalization::CStartSingleton *this)
{
  __int64 *result; // rax

  dword_1804675F8 = 0;
  qword_180467600 = 0LL;
  word_180467618 = 0;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18046761A = 0;
  InitializeCriticalSectionEx(&stru_180467620, 0, 0);
  dword_180467648 = 0;
  InitializeCriticalSectionEx(&stru_180467650, 0, 0);
  qword_180467678 = 0LL;
  qword_180467688 = 0LL;
  qword_180467610 = (__int64)&qword_180467608;
  qword_180467608 = (__int64)&qword_180467608;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::Personalization::CStartSingleton::`vftable';
  result = &SystemSettings::Personalization::g_StartSingleton;
  byte_180467680 = 0;
  dword_180467690 = -2147418113;
  return result;
}
