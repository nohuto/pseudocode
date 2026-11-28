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
  dword_180369380 = 1;
  LODWORD(dword_180369288) = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  byte_18036928C = 0;
  qword_180369078 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  xmmword_180369388 = (__int128)GUID_NULL;
  qword_1803692B0 = 7LL;
  qword_1803692D0 = 7LL;
  qword_1803692F0 = 7LL;
  qword_180369310 = 7LL;
  qword_180369330 = 7LL;
  qword_180369350 = 7LL;
  qword_180369370 = 7LL;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  qword_180369290 = 0LL;
  qword_1803692A8 = 0LL;
  word_180369298 = 0;
  qword_1803692C8 = 0LL;
  word_1803692B8 = 0;
  qword_1803692E8 = 0LL;
  word_1803692D8 = 0;
  qword_180369308 = 0LL;
  word_1803692F8 = 0;
  qword_180369328 = 0LL;
  word_180369318 = 0;
  qword_180369348 = 0LL;
  word_180369338 = 0;
  qword_180369368 = 0LL;
  word_180369358 = 0;
  byte_180369384 = 0;
  qword_180369398 = 0LL;
  xmmword_1803693A0 = 0LL;
  xmmword_1803693B0 = 0LL;
  qword_1803693C0 = 0LL;
  return result;
}
