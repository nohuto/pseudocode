/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::StickerGalleryOperation_::_Initialization_::_1_::catch$2 @ 0x180051894
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B06D0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::StickerGalleryOperation_::_Initialization_::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_1800517CC;
}
