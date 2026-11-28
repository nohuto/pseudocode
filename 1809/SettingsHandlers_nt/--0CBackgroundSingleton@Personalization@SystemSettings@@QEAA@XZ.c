/*
 * XREFs of ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180009550
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180002930 (SystemSettings--Personalization--_dynamic_initializer_for__g_BackgroundSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006328 (--0-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@System.c)
 */

void *__fastcall SystemSettings::Personalization::CBackgroundSingleton::CBackgroundSingleton(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>();
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  dword_1803E40E8 = 0;
  qword_1803E3ED8 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  byte_1803E40EC = 0;
  qword_1803E4110 = 7LL;
  qword_1803E4130 = 7LL;
  qword_1803E4150 = 7LL;
  qword_1803E4170 = 7LL;
  qword_1803E4190 = 7LL;
  qword_1803E41B0 = 7LL;
  qword_1803E41D0 = 7LL;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  qword_1803E40F0 = 0LL;
  qword_1803E4108 = 0LL;
  word_1803E40F8 = 0;
  qword_1803E4128 = 0LL;
  word_1803E4118 = 0;
  qword_1803E4148 = 0LL;
  word_1803E4138 = 0;
  qword_1803E4168 = 0LL;
  word_1803E4158 = 0;
  qword_1803E4188 = 0LL;
  word_1803E4178 = 0;
  qword_1803E41A8 = 0LL;
  word_1803E4198 = 0;
  qword_1803E41C8 = 0LL;
  word_1803E41B8 = 0;
  byte_1803E41E0 = 0;
  qword_1803E41E8 = 0LL;
  xmmword_1803E41F0 = 0LL;
  return result;
}
