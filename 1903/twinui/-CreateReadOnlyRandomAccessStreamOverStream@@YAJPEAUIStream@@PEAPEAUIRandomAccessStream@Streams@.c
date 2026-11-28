/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044DAA8
 * Callers:
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044D984 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z @ 0x18044DB1C (-CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@.c)
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamOverStream(
        IStream *pStream,
        Windows::Storage::Streams::IRandomAccessStream **ppReadOnlyStream)
{
  int OnlyWrapperOnRandomAccessStream; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream> spTempStream; // [rsp+38h] [rbp+10h] BYREF

  *ppReadOnlyStream = 0LL;
  spTempStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTempStream);
  OnlyWrapperOnRandomAccessStream = CreateRandomAccessStreamOverStream(
                                      pStream,
                                      0LL,
                                      &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                      &spTempStream);
  if ( OnlyWrapperOnRandomAccessStream >= 0 )
    OnlyWrapperOnRandomAccessStream = CreateReadOnlyWrapperOnRandomAccessStream(spTempStream.ptr_, ppReadOnlyStream);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTempStream);
  return (unsigned int)OnlyWrapperOnRandomAccessStream;
}
