/*
 * XREFs of ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180012A14
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x1800026C0 (SystemSettings--Personalization--_dynamic_initializer_for__g_ColorSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::ColorSingleton::ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *result; // rax

  dword_180467088 = 0;
  qword_180467090 = 0LL;
  word_1804670A8 = 0;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::`vftable';
  byte_1804670AA = 0;
  InitializeCriticalSectionEx(&stru_1804670B0, 0, 0);
  dword_1804670D8 = 0;
  InitializeCriticalSectionEx(&stru_1804670E0, 0, 0);
  qword_180467108 = 0LL;
  qword_180467118 = 0LL;
  qword_180467128 = 0LL;
  qword_1804670A0 = (__int64)&qword_180467098;
  qword_180467098 = (__int64)&qword_180467098;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::Personalization::ColorSingleton::`vftable';
  result = &SystemSettings::Personalization::g_ColorSingleton;
  byte_180467110 = 0;
  dword_180467120 = -2147418113;
  return result;
}
