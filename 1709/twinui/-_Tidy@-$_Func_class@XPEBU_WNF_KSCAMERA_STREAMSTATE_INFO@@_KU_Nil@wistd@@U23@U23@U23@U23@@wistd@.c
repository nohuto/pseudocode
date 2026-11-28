/*
 * XREFs of ?_Tidy@?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18009397C
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180028280 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ??0?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_K@Z@wistd@@@Z @ 0x1800938F4 (--0-$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QEAA@$$QEAV-$fu.c)
 *     ??1?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAA@XZ @ 0x18043DC08 (--1-$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAA@XZ.c)
 * Callees:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this @ 0x180093AA0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__ea_180093AA0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *this,
        _BOOL8 a2)
{
  wistd::_Func_base<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *Impl; // rcx
  void (__fastcall *Delete_this)(wistd::_Func_base<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *, bool); // rax

  Impl = this->_Impl;
  if ( Impl )
  {
    Delete_this = Impl->_Delete_this;
    if ( (char *)Delete_this == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this )
    {
      wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this((bool)Impl);
    }
    else
    {
      LOBYTE(a2) = Impl != (wistd::_Func_base<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)this;
      Delete_this(Impl, a2);
    }
    this->_Impl = 0LL;
  }
}
