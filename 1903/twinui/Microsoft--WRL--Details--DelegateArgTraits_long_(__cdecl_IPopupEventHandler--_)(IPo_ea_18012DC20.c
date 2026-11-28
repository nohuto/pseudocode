/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___1_IPopupWindow___::Invoke @ 0x18012DC20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___1_IPopupWindow___::Invoke(
        IPopupWindow *<args_0>,
        __int64 a2)
{
  signed int v4; // ebx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v6; // [rsp+30h] [rbp+8h] BYREF

  v6.ptr_ = 0LL;
  v4 = (*((__int64 (__fastcall **)(IPopupWindow_vtbl *, GUID *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))<args_0>[2].QueryInterface
        + 3))(
         <args_0>[2].__vftable,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         &v6);
  if ( v4 >= 0 )
  {
    if ( v6.ptr_ )
      v4 = ((__int64 (__fastcall *)(char *, __int64))<args_0>[4].__vftable)(
             (char *)<args_0>[3].__vftable + SLODWORD(<args_0>[5].__vftable),
             a2);
    else
      v4 = -2147417848;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  if ( v4 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v4);
  return (unsigned int)v4;
}
