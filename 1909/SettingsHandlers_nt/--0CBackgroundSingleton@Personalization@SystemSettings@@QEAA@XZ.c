/*
 * XREFs of ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180009EC0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180002A50 (SystemSettings--Personalization--_dynamic_initializer_for__g_BackgroundSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006D08 (--0-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@System.c)
 */

void *__fastcall SystemSettings::Personalization::CBackgroundSingleton::CBackgroundSingleton(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>();
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  dword_180369D38 = 0;
  qword_180369B28 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_180369D3C = 0;
  qword_180369D60 = 7LL;
  qword_180369D80 = 7LL;
  qword_180369DA0 = 7LL;
  qword_180369DC0 = 7LL;
  qword_180369DE0 = 7LL;
  qword_180369E00 = 7LL;
  qword_180369E20 = 7LL;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  qword_180369D40 = 0LL;
  qword_180369D58 = 0LL;
  word_180369D48 = 0;
  qword_180369D78 = 0LL;
  word_180369D68 = 0;
  qword_180369D98 = 0LL;
  word_180369D88 = 0;
  qword_180369DB8 = 0LL;
  word_180369DA8 = 0;
  qword_180369DD8 = 0LL;
  word_180369DC8 = 0;
  qword_180369DF8 = 0LL;
  word_180369DE8 = 0;
  qword_180369E18 = 0LL;
  word_180369E08 = 0;
  byte_180369E30 = 0;
  qword_180369E38 = 0LL;
  xmmword_180369E40 = 0LL;
  qword_180369E50 = 0LL;
  return result;
}
