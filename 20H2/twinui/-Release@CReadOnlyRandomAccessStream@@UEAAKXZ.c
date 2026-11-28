/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@UEAAKXZ @ 0x18041BBB0
 * Callers:
 *     ?Release@CReadOnlyRandomAccessStream@@W7EAAKXZ @ 0x1800DA270 (-Release@CReadOnlyRandomAccessStream@@W7EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ @ 0x1800DA280 (-Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBI@EAAKXZ @ 0x1800DA290 (-Release@CReadOnlyRandomAccessStream@@WBI@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ @ 0x1800DA2A0 (-Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WCI@EAAKXZ @ 0x1800DA2B0 (-Release@CReadOnlyRandomAccessStream@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CReadOnlyRandomAccessStream::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
