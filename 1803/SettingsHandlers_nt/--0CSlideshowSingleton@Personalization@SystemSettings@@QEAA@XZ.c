/*
 * XREFs of ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x18000913C
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180002700 (SystemSettings--Personalization--_dynamic_initializer_for__g_SlideshowSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006924 (--0-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemS.c)
 */

void *__fastcall SystemSettings::Personalization::CSlideshowSingleton::CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>();
  dword_1804675A0 = 1;
  LODWORD(dword_1804674A8) = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  byte_1804674AC = 0;
  qword_180467298 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  xmmword_1804675A8 = (__int128)GUID_NULL;
  qword_1804674D0 = 7LL;
  qword_1804674F0 = 7LL;
  qword_180467510 = 7LL;
  qword_180467530 = 7LL;
  qword_180467550 = 7LL;
  qword_180467570 = 7LL;
  qword_180467590 = 7LL;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  qword_1804674B0 = 0LL;
  qword_1804674C8 = 0LL;
  word_1804674B8 = 0;
  qword_1804674E8 = 0LL;
  word_1804674D8 = 0;
  qword_180467508 = 0LL;
  word_1804674F8 = 0;
  qword_180467528 = 0LL;
  word_180467518 = 0;
  qword_180467548 = 0LL;
  word_180467538 = 0;
  qword_180467568 = 0LL;
  word_180467558 = 0;
  qword_180467588 = 0LL;
  word_180467578 = 0;
  byte_1804675A4 = 0;
  qword_1804675B8 = 0LL;
  xmmword_1804675C0 = 0LL;
  xmmword_1804675D0 = 0LL;
  qword_1804675E0 = 0LL;
  return result;
}
