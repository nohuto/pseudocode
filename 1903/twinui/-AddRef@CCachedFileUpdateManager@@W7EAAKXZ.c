/*
 * XREFs of ?AddRef@CCachedFileUpdateManager@@W7EAAKXZ @ 0x1800D5680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCachedFileUpdateManager::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::AddRef((CCachedFileUpdateManager *)(a1 - 8));
}
