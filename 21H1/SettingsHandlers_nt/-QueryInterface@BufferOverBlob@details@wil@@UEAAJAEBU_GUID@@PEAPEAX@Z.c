/*
 * XREFs of ?QueryInterface@BufferOverBlob@details@wil@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E3630
 * Callers:
 *     ?QueryInterface@BufferOverBlob@details@wil@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EB040 (-QueryInterface@BufferOverBlob@details@wil@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@BufferOverBlob@details@wil@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EB080 (-QueryInterface@BufferOverBlob@details@wil@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@BufferOverBlob@details@wil@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EB0B0 (-QueryInterface@BufferOverBlob@details@wil@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::details::BufferOverBlob::QueryInterface(
        wil::details::BufferOverBlob *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::QueryInterface(
           this,
           a2,
           a3);
}
