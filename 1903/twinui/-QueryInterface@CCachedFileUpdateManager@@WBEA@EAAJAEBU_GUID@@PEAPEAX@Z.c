/*
 * XREFs of ?QueryInterface@CCachedFileUpdateManager@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdateManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::QueryInterface(
           (CCachedFileUpdateManager *)(a1 - 320),
           a2,
           a3);
}
