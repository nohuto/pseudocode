/*
 * XREFs of ??0?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180054518
 * Callers:
 *     ??0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180016C1C (--0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>()
{
  void *result; // rax

  dword_1803680E8 = 0;
  qword_1803680F0 = 0LL;
  word_180368108 = 0;
  SystemSettings::DataModel::g_stickerPackageHelperSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_18036810A = 0;
  InitializeCriticalSectionEx(&stru_180368110, 0, 0);
  dword_180368138 = 0;
  InitializeCriticalSectionEx(&stru_180368140, 0, 0);
  qword_180368168 = 0LL;
  qword_180368178 = 0LL;
  qword_180368100 = (__int64)&qword_1803680F8;
  qword_1803680F8 = (__int64)&qword_1803680F8;
  result = &SystemSettings::DataModel::g_stickerPackageHelperSingleton;
  byte_180368170 = 0;
  dword_180368180 = -2147418113;
  return result;
}
