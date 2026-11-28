/*
 * XREFs of ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x18000925C
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x1800026A0 (SystemSettings--Personalization--_dynamic_initializer_for__g_BackgroundSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180007100 (--0-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@System.c)
 */

void *__fastcall SystemSettings::Personalization::CBackgroundSingleton::CBackgroundSingleton(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>();
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  dword_180466F68 = 0;
  qword_180466D58 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_180466F6C = 0;
  qword_180466F90 = 7LL;
  qword_180466FB0 = 7LL;
  qword_180466FD0 = 7LL;
  qword_180466FF0 = 7LL;
  qword_180467010 = 7LL;
  qword_180467030 = 7LL;
  qword_180467050 = 7LL;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  qword_180466F70 = 0LL;
  qword_180466F88 = 0LL;
  word_180466F78 = 0;
  qword_180466FA8 = 0LL;
  word_180466F98 = 0;
  qword_180466FC8 = 0LL;
  word_180466FB8 = 0;
  qword_180466FE8 = 0LL;
  word_180466FD8 = 0;
  qword_180467008 = 0LL;
  word_180466FF8 = 0;
  qword_180467028 = 0LL;
  word_180467018 = 0;
  qword_180467048 = 0LL;
  word_180467038 = 0;
  byte_180467060 = 0;
  qword_180467068 = 0LL;
  xmmword_180467070 = 0LL;
  return result;
}
