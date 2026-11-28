/*
 * XREFs of ?QueryInterface@CTargetFileRequest@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTargetFileRequest::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::QueryInterface(
           (CTargetFileRequest *)(a1 - 16),
           a2,
           a3);
}
