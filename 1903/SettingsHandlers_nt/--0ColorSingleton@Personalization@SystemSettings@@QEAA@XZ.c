/*
 * XREFs of ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800131B0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180002A70 (SystemSettings--Personalization--_dynamic_initializer_for__g_ColorSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::ColorSingleton::ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  void *result; // rax

  dword_180368E68 = 0;
  qword_180368E70 = 0LL;
  word_180368E88 = 0;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180368E8A = 0;
  InitializeCriticalSectionEx(&stru_180368E90, 0, 0);
  dword_180368EB8 = 0;
  InitializeCriticalSectionEx(&stru_180368EC0, 0, 0);
  qword_180368EE8 = 0LL;
  qword_180368EF8 = 0LL;
  qword_180368F08 = 0LL;
  qword_180368F18 = 0LL;
  qword_180368E80 = (__int64)&qword_180368E78;
  qword_180368E78 = (__int64)&qword_180368E78;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
  result = &SystemSettings::Personalization::g_ColorSingleton;
  byte_180368EF0 = 0;
  dword_180368F00 = -2147418113;
  return result;
}
