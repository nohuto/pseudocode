/*
 * XREFs of ?_Tidy@?$_Func_class@XAEBUWnfContentIdPathData@Triggers@CreativeFramework@@U_Nil@wistd@@U45@U45@U45@U45@U45@@wistd@@IEAAXXZ @ 0x1800936B4
 * Callers:
 *     _lambda_46098788e96607ba4d9a07a7aef247af_::operator() @ 0x180092950 (_lambda_46098788e96607ba4d9a07a7aef247af_--operator().c)
 *     ??0?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@@Z @ 0x180093618 (--0-$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QEAA.c)
 *     ??1?$_Func_class@XAEBUWnfContentIdPathData@Triggers@CreativeFramework@@U_Nil@wistd@@U45@U45@U45@U45@U45@@wistd@@QEAA@XZ @ 0x180160CB0 (--1-$_Func_class@XAEBUWnfContentIdPathData@Triggers@CreativeFramework@@U_Nil@wistd@@U45@U45@U45@.c)
 *     ??1?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAA@XZ @ 0x180246EF8 (--1-$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAA.c)
 * Callees:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this @ 0x180063640 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__ea_180063640.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        wistd::_Func_class<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *this,
        __int64 a2)
{
  wistd::_Func_base<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *Impl; // rcx
  void (__fastcall *Delete_this)(wistd::_Func_base<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *, bool); // rax

  Impl = this->_Impl;
  if ( Impl )
  {
    LOBYTE(a2) = Impl != (wistd::_Func_base<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)this;
    Delete_this = Impl->_Delete_this;
    if ( (char *)Delete_this == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this )
      wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this(
        (wistd::_Func_impl<wistd::_Callable_obj<<lambda_2491d1b35770b3c6a28e1dccdfc954be>,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> >,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)Impl,
        a2);
    else
      Delete_this(Impl, a2);
    this->_Impl = 0LL;
  }
}
