/*
 * XREFs of ?Release@BufferOverBlob@details@wil@@UEAAKXZ @ 0x180117220
 * Callers:
 *     ?Release@BufferOverBlob@details@wil@@W7EAAKXZ @ 0x1800833E0 (-Release@BufferOverBlob@details@wil@@W7EAAKXZ.c)
 *     ?Release@BufferOverBlob@details@wil@@WBA@EAAKXZ @ 0x1800833F0 (-Release@BufferOverBlob@details@wil@@WBA@EAAKXZ.c)
 *     ?Release@BufferOverBlob@details@wil@@WBI@EAAKXZ @ 0x180083400 (-Release@BufferOverBlob@details@wil@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::details::BufferOverBlob::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::Release(this);
}
