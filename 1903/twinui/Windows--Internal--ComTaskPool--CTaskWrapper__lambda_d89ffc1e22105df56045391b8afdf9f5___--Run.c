/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run @ 0x18006CE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18006FCC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run(
        __int64 a1)
{
  unsigned int i; // edi
  IObjectArray *ptr; // rbx
  unsigned int v5; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> v6; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v7; // [rsp+60h] [rbp+30h] BYREF

  v6.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v6);
  if ( CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(*(_QWORD *)(a1 + 16) + 168LL), &v6.ptr_) >= 0
    && v6.ptr_->GetCount(v6.ptr_, &v5) >= 0 )
  {
    for ( i = 0; i < v5; ++i )
    {
      v7.ptr_ = 0LL;
      ptr = v6.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      if ( ptr->GetAt(ptr, i, &GUID_45f9fb05_8122_433d_a807_b7cfbb411af5, (void **)&v7.ptr_) >= 0 )
        ((void (__fastcall *)(IImmersiveWindowManager *, _QWORD, _QWORD))v7.ptr_->GetMobodyApplication)(
          v7.ptr_,
          *(unsigned int *)(a1 + 40),
          *(_QWORD *)(a1 + 32));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v6);
}
