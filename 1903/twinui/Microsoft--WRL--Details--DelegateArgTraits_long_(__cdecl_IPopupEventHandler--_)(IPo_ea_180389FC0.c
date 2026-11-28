/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow___::Invoke @ 0x180389FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow___::Invoke(
        IPopupWindow *<args_0>)
{
  IPopupWindow *v1; // rdi
  IPopupWindow_vtbl *v2; // rbx
  signed int v3; // ebx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v5; // [rsp+38h] [rbp+10h] BYREF

  v5.ptr_ = 0LL;
  v1 = <args_0> + 2;
  v2 = <args_0>[4].__vftable;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  v3 = (*((__int64 (__fastcall **)(IPopupWindow_vtbl *, IPopupWindow *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))v2->QueryInterface
        + 6))(
         v2,
         v1,
         &v5);
  if ( v3 >= 0 )
    v3 = ((__int64 (__fastcall *)(IImmersiveWindowManager *))v5.ptr_->__vftable[1].GetMobodyApplication)(v5.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return (unsigned int)v3;
}
