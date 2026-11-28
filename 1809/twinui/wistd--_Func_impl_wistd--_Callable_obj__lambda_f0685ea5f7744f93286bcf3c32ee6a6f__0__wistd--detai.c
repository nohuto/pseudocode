/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_f0685ea5f7744f93286bcf3c32ee6a6f__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_::__Func_impl_wistd::_Callable_obj__lambda_f0685ea5f7744f93286bcf3c32ee6a6f__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_ @ 0x180221BBC
 * Callers:
 *     ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_f0685ea5f7744f93286bcf3c32ee6a6f_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XPEAGPEAGPEAGPEAGU_Nil@wistd@@U12@U12@@wistd@@@details@2@XPEAGPEAGPEAGPEAGU_Nil@2@U52@U52@@wistd@@UEAAPEAXI@Z @ 0x180221F20 (--_E-$_Func_impl@U-$_Callable_obj@V_lambda_f0685ea5f7744f93286bcf3c32ee6a6f_@@$0A@@wistd@@V-$fun.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18021DC20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_18021DC20.c)
 */

void **__fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_f0685ea5f7744f93286bcf3c32ee6a6f__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_::__Func_impl_wistd::_Callable_obj__lambda_f0685ea5f7744f93286bcf3c32ee6a6f__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_unsigned_short_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_(
        _QWORD *a1)
{
  __int64 v2; // rcx
  void **result; // rax

  *a1 = off_18045E4F0;
  v2 = a1[1];
  if ( v2 )
  {
    a1[1] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(v2);
  }
  result = &wistd::_Func_base<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  *a1 = &wistd::_Func_base<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  return result;
}
