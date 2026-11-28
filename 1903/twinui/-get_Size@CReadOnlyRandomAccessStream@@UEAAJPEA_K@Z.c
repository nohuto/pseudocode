/*
 * XREFs of ?get_Size@CReadOnlyRandomAccessStream@@UEAAJPEA_K@Z @ 0x18044FCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::get_Size(CReadOnlyRandomAccessStream *this, unsigned __int64 *pullSize)
{
  IAgileReference *ptr; // rbx
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream> spSrcStream; // [rsp+30h] [rbp+8h] BYREF

  *pullSize = 0LL;
  ptr = this->_spAgileReferenceToRandomAccessStream.ptr_;
  spSrcStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSrcStream);
  v4 = ptr->Resolve(ptr, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, (void **)&spSrcStream.ptr_);
  if ( v4 >= 0 )
    v4 = spSrcStream.ptr_->get_Size(spSrcStream.ptr_, pullSize);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSrcStream);
  return (unsigned int)v4;
}
