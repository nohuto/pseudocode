/*
 * XREFs of ??0CStartSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180012F2C
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x180002AD0 (SystemSettings--Personalization--_dynamic_initializer_for__g_StartSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::CStartSingleton::CStartSingleton(
        SystemSettings::Personalization::CStartSingleton *this)
{
  __int64 *result; // rax

  dword_1803693D8 = 0;
  qword_1803693E0 = 0LL;
  word_1803693F8 = 0;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803693FA = 0;
  InitializeCriticalSectionEx(&stru_180369400, 0, 0);
  dword_180369428 = 0;
  InitializeCriticalSectionEx(&stru_180369430, 0, 0);
  qword_180369458 = 0LL;
  qword_180369468 = 0LL;
  qword_1803693F0 = (__int64)&qword_1803693E8;
  qword_1803693E8 = (__int64)&qword_1803693E8;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::Personalization::CStartSingleton::`vftable';
  result = &SystemSettings::Personalization::g_StartSingleton;
  byte_180369460 = 0;
  dword_180369470 = -2147418113;
  return result;
}
