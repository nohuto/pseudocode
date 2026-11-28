/*
 * XREFs of ?OnKeyboardStickerInstalled@StickerPackageHelper@DataModel@SystemSettings@@UEAAJAEBV?$ComPtr@VKeyboardStickerEventArgs@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1800C7ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_e526f314b95cfc2bfc73f957b8b2f612_@@@?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e526f314b95cfc2bfc73f957b8b2f612_@@@Z @ 0x1800C8304 (--$_Notify@V_lambda_e526f314b95cfc2bfc73f957b8b2f612_@@@-$CSingletonHelper@W4StickerGalleryOpera.c)
 */

__int64 __fastcall SystemSettings::DataModel::StickerPackageHelper::OnKeyboardStickerInstalled(__int64 a1)
{
  int v2; // [rsp+40h] [rbp+18h] BYREF
  int *v3; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  v3 = &v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::_Notify<_lambda_e526f314b95cfc2bfc73f957b8b2f612_>(
    a1,
    &v3);
  return 0LL;
}
