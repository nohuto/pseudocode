/*
 * XREFs of ?Close@CReadOnlyRandomAccessStream@@UEAAJXZ @ 0x18044D7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::Close(CReadOnlyRandomAccessStream *this)
{
  __int64 v1; // rbx
  int v2; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::IClosable> spClosable; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)&this->gap10;
  spClosable.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spClosable);
  v2 = (*(__int64 (__fastcall **)(__int64, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::IClosable> *))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
         &spClosable);
  if ( v2 >= 0 )
    v2 = spClosable.ptr_->Close(spClosable.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spClosable);
  return (unsigned int)v2;
}
