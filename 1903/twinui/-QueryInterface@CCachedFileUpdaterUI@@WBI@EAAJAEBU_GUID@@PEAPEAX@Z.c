/*
 * XREFs of ?QueryInterface@CCachedFileUpdaterUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D49D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdaterUI::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::QueryInterface(
           (CCachedFileUpdaterUI *)(a1 - 24),
           a2,
           a3);
}
