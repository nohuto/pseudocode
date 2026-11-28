/*
 * XREFs of ??0?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800549E8
 * Callers:
 *     ??0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180016C7C (--0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>()
{
  void *result; // rax

  dword_1803690E8 = 0;
  qword_1803690F0 = 0LL;
  word_180369108 = 0;
  SystemSettings::DataModel::g_stickerPackageHelperSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_18036910A = 0;
  InitializeCriticalSectionEx(&stru_180369110, 0, 0);
  dword_180369138 = 0;
  InitializeCriticalSectionEx(&stru_180369140, 0, 0);
  qword_180369168 = 0LL;
  qword_180369178 = 0LL;
  qword_180369100 = (__int64)&qword_1803690F8;
  qword_1803690F8 = (__int64)&qword_1803690F8;
  result = &SystemSettings::DataModel::g_stickerPackageHelperSingleton;
  byte_180369170 = 0;
  dword_180369180 = -2147418113;
  return result;
}
