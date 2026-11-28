/*
 * XREFs of ?get_Id@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180051BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CStickerGallery::get_Id(
        SystemSettings::DataModel::CStickerGallery *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)L"SystemSettings_Keyboard_Sticker_Gallery",
           (const unsigned __int16 *)a2,
           a3);
}
