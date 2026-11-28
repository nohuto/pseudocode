/*
 * XREFs of ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180012984
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180002950 (SystemSettings--Personalization--_dynamic_initializer_for__g_ColorSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::ColorSingleton::ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *result; // rax

  dword_1803E4208 = 0;
  qword_1803E4210 = 0LL;
  word_1803E4228 = 0;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::`vftable';
  byte_1803E422A = 0;
  InitializeCriticalSectionEx(&stru_1803E4230, 0, 0);
  dword_1803E4258 = 0;
  InitializeCriticalSectionEx(&stru_1803E4260, 0, 0);
  qword_1803E4288 = 0LL;
  qword_1803E4298 = 0LL;
  qword_1803E42A8 = 0LL;
  qword_1803E4220 = (__int64)&qword_1803E4218;
  qword_1803E4218 = (__int64)&qword_1803E4218;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::Personalization::ColorSingleton::`vftable';
  result = &SystemSettings::Personalization::g_ColorSingleton;
  byte_1803E4290 = 0;
  dword_1803E42A0 = -2147418113;
  return result;
}
