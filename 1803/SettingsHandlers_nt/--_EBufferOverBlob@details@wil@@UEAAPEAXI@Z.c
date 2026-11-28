/*
 * XREFs of ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z @ 0x180105E10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180105368 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage.c)
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x1801053C8 (--1-$shared_ptr@D@boost@@QEAA@XZ.c)
 */

wil::details::BufferOverBlob *__fastcall wil::details::BufferOverBlob::`vector deleting destructor'(
        wil::details::BufferOverBlob *this,
        char a2)
{
  boost::shared_ptr<char>::~shared_ptr<char>((__int64)this + 72);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
