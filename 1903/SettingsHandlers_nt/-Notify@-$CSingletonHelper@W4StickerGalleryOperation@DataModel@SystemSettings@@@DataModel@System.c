/*
 * XREFs of ?Notify@?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4StickerGalleryOperation@23@@Z @ 0x1800546C4
 * Callers:
 *     ?OnKeyboardStickerInstalled@StickerPackageHelper@DataModel@SystemSettings@@UEAAJAEBV?$ComPtr@VKeyboardStickerEventArgs@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1800546F0 (-OnKeyboardStickerInstalled@StickerPackageHelper@DataModel@SystemSettings@@UEAAJAEBV-$ComPtr@VKe.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::StickerGalleryOperation_::_Notify__lambda_e526f314b95cfc2bfc73f957b8b2f612___ @ 0x1800543B4 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--StickerGalleryOperat.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::Notify(
        RTL_SRWLOCK *a1,
        unsigned int *a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::StickerGalleryOperation_::_Notify__lambda_e526f314b95cfc2bfc73f957b8b2f612___(
    a1,
    &v2);
}
