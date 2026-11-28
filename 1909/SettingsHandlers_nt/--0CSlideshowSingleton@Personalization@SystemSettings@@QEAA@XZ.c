/*
 * XREFs of ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180009C40
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180002AB0 (SystemSettings--Personalization--_dynamic_initializer_for__g_SlideshowSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006C58 (--0-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemS.c)
 */

void *__fastcall SystemSettings::Personalization::CSlideshowSingleton::CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>();
  dword_18036A380 = 1;
  LODWORD(dword_18036A288) = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  byte_18036A28C = 0;
  qword_18036A078 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  xmmword_18036A388 = (__int128)GUID_NULL;
  qword_18036A2B0 = 7LL;
  qword_18036A2D0 = 7LL;
  qword_18036A2F0 = 7LL;
  qword_18036A310 = 7LL;
  qword_18036A330 = 7LL;
  qword_18036A350 = 7LL;
  qword_18036A370 = 7LL;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  qword_18036A290 = 0LL;
  qword_18036A2A8 = 0LL;
  word_18036A298 = 0;
  qword_18036A2C8 = 0LL;
  word_18036A2B8 = 0;
  qword_18036A2E8 = 0LL;
  word_18036A2D8 = 0;
  qword_18036A308 = 0LL;
  word_18036A2F8 = 0;
  qword_18036A328 = 0LL;
  word_18036A318 = 0;
  qword_18036A348 = 0LL;
  word_18036A338 = 0;
  qword_18036A368 = 0LL;
  word_18036A358 = 0;
  byte_18036A384 = 0;
  qword_18036A398 = 0LL;
  xmmword_18036A3A0 = 0LL;
  xmmword_18036A3B0 = 0LL;
  qword_18036A3C0 = 0LL;
  return result;
}
