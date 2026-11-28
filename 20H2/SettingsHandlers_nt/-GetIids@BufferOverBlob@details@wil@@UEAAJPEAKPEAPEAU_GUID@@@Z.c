/*
 * XREFs of ?GetIids@BufferOverBlob@details@wil@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E4B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::details::BufferOverBlob::GetIids(
        wil::details::BufferOverBlob *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::GetIids(
           this,
           a2,
           a3);
}
