/*
 * XREFs of ?QueryInterface@CReadOnlyRandomAccessStream@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D8790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface(
           (CReadOnlyRandomAccessStream *)(a1 - 16),
           a2,
           a3);
}
