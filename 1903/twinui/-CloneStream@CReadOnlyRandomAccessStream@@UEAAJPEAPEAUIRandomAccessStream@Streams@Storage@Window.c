/*
 * XREFs of ?CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18044D6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z @ 0x18044C7D8 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::CloneStream(
        CReadOnlyRandomAccessStream *this,
        Windows::Storage::Streams::IRandomAccessStream **ppRandomAccessStream)
{
  IAgileReference *ptr; // rbx
  int v4; // ebx
  Windows::Storage::Streams::IRandomAccessStream *v5; // rbx
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream> spReadOnlyStreamClone; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream> spStreamClone; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream> spSrcStream; // [rsp+50h] [rbp+30h] BYREF
  Windows::Storage::Streams::IRandomAccessStream *v10; // [rsp+58h] [rbp+38h] BYREF

  *ppRandomAccessStream = 0LL;
  ptr = this->_spAgileReferenceToRandomAccessStream.ptr_;
  spSrcStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSrcStream);
  v4 = ptr->Resolve(ptr, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, (void **)&spSrcStream.ptr_);
  if ( v4 >= 0 )
  {
    spStreamClone.ptr_ = 0LL;
    v5 = spSrcStream.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStreamClone);
    v4 = v5->CloneStream(v5, &spStreamClone.ptr_);
    if ( v4 >= 0 )
    {
      spReadOnlyStreamClone.ptr_ = 0LL;
      v10 = spStreamClone.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spReadOnlyStreamClone);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream *>(
             &spReadOnlyStreamClone.ptr_,
             &v10);
      if ( v4 >= 0 )
        v4 = spReadOnlyStreamClone.ptr_->QueryInterface(
               spReadOnlyStreamClone.ptr_,
               &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
               (void **)ppRandomAccessStream);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spReadOnlyStreamClone);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStreamClone);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSrcStream);
  return (unsigned int)v4;
}
