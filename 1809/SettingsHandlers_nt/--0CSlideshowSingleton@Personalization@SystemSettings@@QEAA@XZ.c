/*
 * XREFs of ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800092D0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180002990 (SystemSettings--Personalization--_dynamic_initializer_for__g_SlideshowSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180006278 (--0-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemS.c)
 */

void *__fastcall SystemSettings::Personalization::CSlideshowSingleton::CSlideshowSingleton(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>();
  dword_1803E4720 = 1;
  LODWORD(dword_1803E4628) = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  byte_1803E462C = 0;
  qword_1803E4418 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  xmmword_1803E4728 = (__int128)GUID_NULL;
  qword_1803E4650 = 7LL;
  qword_1803E4670 = 7LL;
  qword_1803E4690 = 7LL;
  qword_1803E46B0 = 7LL;
  qword_1803E46D0 = 7LL;
  qword_1803E46F0 = 7LL;
  qword_1803E4710 = 7LL;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  qword_1803E4630 = 0LL;
  qword_1803E4648 = 0LL;
  word_1803E4638 = 0;
  qword_1803E4668 = 0LL;
  word_1803E4658 = 0;
  qword_1803E4688 = 0LL;
  word_1803E4678 = 0;
  qword_1803E46A8 = 0LL;
  word_1803E4698 = 0;
  qword_1803E46C8 = 0LL;
  word_1803E46B8 = 0;
  qword_1803E46E8 = 0LL;
  word_1803E46D8 = 0;
  qword_1803E4708 = 0LL;
  word_1803E46F8 = 0;
  byte_1803E4724 = 0;
  qword_1803E4738 = 0LL;
  xmmword_1803E4740 = 0LL;
  xmmword_1803E4750 = 0LL;
  qword_1803E4760 = 0LL;
  return result;
}
