/*
 * XREFs of ?Release@CCachedFileUpdateManager@@UEAAKXZ @ 0x180374070
 * Callers:
 *     ?Release@CCachedFileUpdateManager@@W7EAAKXZ @ 0x18010A6F0 (-Release@CCachedFileUpdateManager@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBA@EAAKXZ @ 0x18010A700 (-Release@CCachedFileUpdateManager@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBEA@EAAKXZ @ 0x18010A710 (-Release@CCachedFileUpdateManager@@WBEA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBEI@EAAKXZ @ 0x18010A720 (-Release@CCachedFileUpdateManager@@WBEI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBI@EAAKXZ @ 0x18010A730 (-Release@CCachedFileUpdateManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdateManager::Release(CCachedFileUpdateManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release(this);
}
