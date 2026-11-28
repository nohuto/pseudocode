/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@UEAAKXZ @ 0x1803E9640
 * Callers:
 *     ?Release@CReadOnlyRandomAccessStream@@W7EAAKXZ @ 0x180074FB0 (-Release@CReadOnlyRandomAccessStream@@W7EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ @ 0x180074FC0 (-Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBI@EAAKXZ @ 0x180074FD0 (-Release@CReadOnlyRandomAccessStream@@WBI@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ @ 0x180074FE0 (-Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WCI@EAAKXZ @ 0x180074FF0 (-Release@CReadOnlyRandomAccessStream@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CReadOnlyRandomAccessStream::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
