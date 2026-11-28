/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_d53c76df12f709d7782cc07c4a1fb92e___1_IPopupWindow___::Invoke @ 0x18011AF70
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_d53c76df12f709d7782cc07c4a1fb92e___1_IPopupWindow___::Invoke(
        IPopupWindow *<args_0>)
{
  signed int v1; // eax
  unsigned int v2; // ebx

  v1 = ((__int64 (__fastcall *)(char *))<args_0>[3].__vftable)((char *)<args_0>[2].__vftable + SLODWORD(<args_0>[4].__vftable));
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v1);
  return v2;
}
