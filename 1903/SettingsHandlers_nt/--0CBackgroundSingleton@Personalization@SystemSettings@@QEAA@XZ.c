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
  dword_180368D38 = 0;
  qword_180368B28 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_180368D3C = 0;
  qword_180368D60 = 7LL;
  qword_180368D80 = 7LL;
  qword_180368DA0 = 7LL;
  qword_180368DC0 = 7LL;
  qword_180368DE0 = 7LL;
  qword_180368E00 = 7LL;
  qword_180368E20 = 7LL;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  qword_180368D40 = 0LL;
  qword_180368D58 = 0LL;
  word_180368D48 = 0;
  qword_180368D78 = 0LL;
  word_180368D68 = 0;
  qword_180368D98 = 0LL;
  word_180368D88 = 0;
  qword_180368DB8 = 0LL;
  word_180368DA8 = 0;
  qword_180368DD8 = 0LL;
  word_180368DC8 = 0;
  qword_180368DF8 = 0LL;
  word_180368DE8 = 0;
  qword_180368E18 = 0LL;
  word_180368E08 = 0;
  byte_180368E30 = 0;
  qword_180368E38 = 0LL;
  xmmword_180368E40 = 0LL;
  qword_180368E50 = 0LL;
  return result;
}
