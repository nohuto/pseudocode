/*
 * XREFs of ??0CStartSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180012BCC
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x1800029B0 (SystemSettings--Personalization--_dynamic_initializer_for__g_StartSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::CStartSingleton::CStartSingleton(
        SystemSettings::Personalization::CStartSingleton *this)
{
  __int64 *result; // rax

  dword_1803E4778 = 0;
  qword_1803E4780 = 0LL;
  word_1803E4798 = 0;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803E479A = 0;
  InitializeCriticalSectionEx(&stru_1803E47A0, 0, 0);
  dword_1803E47C8 = 0;
  InitializeCriticalSectionEx(&stru_1803E47D0, 0, 0);
  qword_1803E47F8 = 0LL;
  qword_1803E4808 = 0LL;
  qword_1803E4790 = (__int64)&qword_1803E4788;
  qword_1803E4788 = (__int64)&qword_1803E4788;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::Personalization::CStartSingleton::`vftable';
  result = &SystemSettings::Personalization::g_StartSingleton;
  byte_1803E4800 = 0;
  dword_1803E4810 = -2147418113;
  return result;
}
