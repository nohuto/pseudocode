/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_d53c76df12f709d7782cc07c4a1fb92e___1_IPopupWindow_____ptr64_::Invoke @ 0x18016A6D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18016A1E8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_d53c76df12f709d7782cc07c4a1fb92e___1_IPopupWindow_____ptr64_::Invoke(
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
