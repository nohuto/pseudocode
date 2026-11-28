/*
 * XREFs of ??0CStartSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x18001302C
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x180002AD0 (SystemSettings--Personalization--_dynamic_initializer_for__g_StartSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::CStartSingleton::CStartSingleton(
        SystemSettings::Personalization::CStartSingleton *this)
{
  __int64 *result; // rax

  dword_18036A3D8 = 0;
  qword_18036A3E0 = 0LL;
  word_18036A3F8 = 0;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18036A3FA = 0;
  InitializeCriticalSectionEx(&stru_18036A400, 0, 0);
  dword_18036A428 = 0;
  InitializeCriticalSectionEx(&stru_18036A430, 0, 0);
  qword_18036A458 = 0LL;
  qword_18036A468 = 0LL;
  qword_18036A3F0 = (__int64)&qword_18036A3E8;
  qword_18036A3E8 = (__int64)&qword_18036A3E8;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::Personalization::CStartSingleton::`vftable';
  result = &SystemSettings::Personalization::g_StartSingleton;
  byte_18036A460 = 0;
  dword_18036A470 = -2147418113;
  return result;
}
