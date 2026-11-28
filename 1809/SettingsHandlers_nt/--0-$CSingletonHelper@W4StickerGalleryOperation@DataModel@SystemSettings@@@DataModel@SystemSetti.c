/*
 * XREFs of ??0?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180043494
 * Callers:
 *     ??0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800171BC (--0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>()
{
  void *result; // rax

  dword_1803E3168 = 0;
  qword_1803E3170 = 0LL;
  word_1803E3188 = 0;
  SystemSettings::DataModel::g_stickerPackageHelperSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::`vftable';
  byte_1803E318A = 0;
  InitializeCriticalSectionEx(&stru_1803E3190, 0, 0);
  dword_1803E31B8 = 0;
  InitializeCriticalSectionEx(&stru_1803E31C0, 0, 0);
  qword_1803E31E8 = 0LL;
  qword_1803E31F8 = 0LL;
  qword_1803E3180 = (__int64)&qword_1803E3178;
  qword_1803E3178 = (__int64)&qword_1803E3178;
  result = &SystemSettings::DataModel::g_stickerPackageHelperSingleton;
  byte_1803E31F0 = 0;
  dword_1803E3200 = -2147418113;
  return result;
}
