/*
 * XREFs of ?QueryInterface@CReadOnlyRandomAccessStream@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010F0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface(
           (CReadOnlyRandomAccessStream *)(a1 - 32),
           a2,
           a3);
}
