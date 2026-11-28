/*
 * XREFs of ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800132B0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180002A70 (SystemSettings--Personalization--_dynamic_initializer_for__g_ColorSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::ColorSingleton::ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  void *result; // rax

  dword_180369E68 = 0;
  qword_180369E70 = 0LL;
  word_180369E88 = 0;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180369E8A = 0;
  InitializeCriticalSectionEx(&stru_180369E90, 0, 0);
  dword_180369EB8 = 0;
  InitializeCriticalSectionEx(&stru_180369EC0, 0, 0);
  qword_180369EE8 = 0LL;
  qword_180369EF8 = 0LL;
  qword_180369F08 = 0LL;
  qword_180369F18 = 0LL;
  qword_180369E80 = (__int64)&qword_180369E78;
  qword_180369E78 = (__int64)&qword_180369E78;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
  result = &SystemSettings::Personalization::g_ColorSingleton;
  byte_180369EF0 = 0;
  dword_180369F00 = -2147418113;
  return result;
}
