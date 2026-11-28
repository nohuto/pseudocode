/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_82e02b41531228de96ee265e3adf4e8a___1_IPopupWindow_____ptr64_::Invoke @ 0x1803B9770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18016A1E8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_82e02b41531228de96ee265e3adf4e8a___1_IPopupWindow_____ptr64_::Invoke(
        IPopupWindow *<args_0>)
{
  IPopupWindow *v1; // rdi
  IPopupWindow_vtbl *v2; // rbx
  signed int v3; // ebx
  Microsoft::WRL::ComPtr<ITaskService> v5; // [rsp+38h] [rbp+10h] BYREF

  v5.ptr_ = 0LL;
  v1 = <args_0> + 2;
  v2 = <args_0>[4].__vftable;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  v3 = (*((__int64 (__fastcall **)(IPopupWindow_vtbl *, IPopupWindow *, Microsoft::WRL::ComPtr<ITaskService> *))v2->QueryInterface
        + 6))(
         v2,
         v1,
         &v5);
  if ( v3 >= 0 )
    v3 = ((__int64 (__fastcall *)(ITaskService *))v5.ptr_->GetRunningTasks)(v5.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return (unsigned int)v3;
}
