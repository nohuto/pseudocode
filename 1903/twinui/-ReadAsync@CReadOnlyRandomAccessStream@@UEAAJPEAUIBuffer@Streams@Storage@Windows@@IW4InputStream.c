/*
 * XREFs of ?ReadAsync@CReadOnlyRandomAccessStream@@UEAAJPEAUIBuffer@Streams@Storage@Windows@@IW4InputStreamOptions@345@PEAPEAU?$IAsyncOperationWithProgress@PEAUIBuffer@Streams@Storage@Windows@@I@Foundation@5@@Z @ 0x18044E7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::ReadAsync(
        CReadOnlyRandomAccessStream *this,
        Windows::Storage::Streams::IBuffer *pBuffer,
        unsigned int uCount,
        unsigned int options,
        Windows::Foundation::IAsyncOperationWithProgress<Windows::Storage::Streams::IBuffer *,unsigned int> **ppInputStreamOperation)
{
  Windows::Foundation::IAsyncOperationWithProgress<Windows::Storage::Streams::IBuffer *,unsigned int> **v5; // rdi
  __int64 v9; // rbx
  int v10; // ebx

  v5 = ppInputStreamOperation;
  ppInputStreamOperation = 0LL;
  *v5 = 0LL;
  v9 = *(_QWORD *)&this->gap48;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppInputStreamOperation);
  v10 = (*(__int64 (__fastcall **)(__int64, GUID *, Windows::Foundation::IAsyncOperationWithProgress<Windows::Storage::Streams::IBuffer *,unsigned int> ***))(*(_QWORD *)v9 + 24LL))(
          v9,
          &GUID_905a0fe2_bc53_11df_8c49_001e4fc686da,
          &ppInputStreamOperation);
  if ( v10 >= 0 )
    v10 = ((__int64 (__fastcall *)(Windows::Foundation::IAsyncOperationWithProgress<Windows::Storage::Streams::IBuffer *,unsigned int> **, Windows::Storage::Streams::IBuffer *, _QWORD, _QWORD, Windows::Foundation::IAsyncOperationWithProgress<Windows::Storage::Streams::IBuffer *,unsigned int> **))(*ppInputStreamOperation)[6].__vftable)(
            ppInputStreamOperation,
            pBuffer,
            uCount,
            options,
            v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppInputStreamOperation);
  return (unsigned int)v10;
}
