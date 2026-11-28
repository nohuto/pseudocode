/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_2cf2e251e14ef3756d3790bbe5ba937c__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::__Func_impl_wistd::_Callable_obj__lambda_2cf2e251e14ef3756d3790bbe5ba937c__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_ @ 0x1801D965C
 * Callers:
 *     ??_G?$_Func_impl@U?$_Callable_obj@V_lambda_2cf2e251e14ef3756d3790bbe5ba937c_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JJPEAUIInspectable@@U_Nil@wistd@@U23@U23@U23@U23@@wistd@@@details@2@JJPEAUIInspectable@@U_Nil@2@U62@U62@U62@U62@@wistd@@UEAAPEAXI@Z @ 0x1801D9DB0 (--_G-$_Func_impl@U-$_Callable_obj@V_lambda_2cf2e251e14ef3756d3790bbe5ba937c_@@$0A@@wistd@@V-$fun.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 */

void **__fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_2cf2e251e14ef3756d3790bbe5ba937c__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::__Func_impl_wistd::_Callable_obj__lambda_2cf2e251e14ef3756d3790bbe5ba937c__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_(
        _QWORD *a1,
        volatile int *a2)
{
  __int64 v3; // rcx
  void **result; // rax

  *a1 = off_18045DF78;
  v3 = a1[1];
  if ( v3 )
  {
    a1[1] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
      v3,
      a2);
  }
  result = &wistd::_Func_base<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  *a1 = &wistd::_Func_base<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  return result;
}
