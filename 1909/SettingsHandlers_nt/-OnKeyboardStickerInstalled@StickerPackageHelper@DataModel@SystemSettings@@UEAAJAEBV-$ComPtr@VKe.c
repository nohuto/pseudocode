/*
 * XREFs of ?OnKeyboardStickerInstalled@StickerPackageHelper@DataModel@SystemSettings@@UEAAJAEBV?$ComPtr@VKeyboardStickerEventArgs@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x180054BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4StickerGalleryOperation@23@@Z @ 0x180054B94 (-Notify@-$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@System.c)
 */

__int64 __fastcall SystemSettings::DataModel::StickerPackageHelper::OnKeyboardStickerInstalled(RTL_SRWLOCK *a1)
{
  unsigned int v2; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::Notify(a1, &v2);
  return 0LL;
}
