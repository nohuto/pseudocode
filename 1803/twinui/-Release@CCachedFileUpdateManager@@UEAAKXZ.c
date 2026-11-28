/*
 * XREFs of ?Release@CCachedFileUpdateManager@@UEAAKXZ @ 0x1802B80A0
 * Callers:
 *     ?Release@CCachedFileUpdateManager@@W7EAAKXZ @ 0x180071980 (-Release@CCachedFileUpdateManager@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBA@EAAKXZ @ 0x180071990 (-Release@CCachedFileUpdateManager@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBDI@EAAKXZ @ 0x1800719A0 (-Release@CCachedFileUpdateManager@@WBDI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBEA@EAAKXZ @ 0x1800719B0 (-Release@CCachedFileUpdateManager@@WBEA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBI@EAAKXZ @ 0x1800719C0 (-Release@CCachedFileUpdateManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdateManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release(this);
}
