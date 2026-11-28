/*
 * XREFs of _lambda_46098788e96607ba4d9a07a7aef247af_::operator() @ 0x180092950
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af__&___ptr64_::Run @ 0x180092940 (wil--details--functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af__-___ptr64_--Run.c)
 * Callees:
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x180092A20 (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 *     ?_Tidy@?$_Func_class@XAEBUWnfContentIdPathData@Triggers@CreativeFramework@@U_Nil@wistd@@U45@U45@U45@U45@U45@@wistd@@IEAAXXZ @ 0x1800936B4 (-_Tidy@-$_Func_class@XAEBUWnfContentIdPathData@Triggers@CreativeFramework@@U_Nil@wistd@@U45@U45@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

void lambda_46098788e96607ba4d9a07a7aef247af_::operator()()
{
  const _WNF_STATE_NAME *v0; // rcx
  unsigned int v1; // r8d
  int v2; // eax
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *v3; // rdx
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *callback; // [rsp+20h] [rbp-98h] BYREF
  wistd::function<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> subscriptionState; // [rsp+30h] [rbp-88h] BYREF

  if ( __TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                         + tls_index)
                                                                                       + 4LL) )
  {
    Init_thread_header(&__TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA);
    if ( __TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA == -1 )
    {
      subscriptionState._Space._Pfn[0] = (void (__fastcall *)())wistd::_Func_impl_wistd::_Callable_obj__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
      subscriptionState._Impl = (wistd::_Func_base<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&subscriptionState;
      v2 = wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
             v0,
             &subscriptionState,
             v1,
             &callback);
      v3 = 0LL;
      if ( v2 >= 0 )
        v3 = callback;
      `_lambda_46098788e96607ba4d9a07a7aef247af_::operator()'::`2'::softlandingContentPublished.m_ptr = v3;
      wistd::_Func_class<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&subscriptionState);
      wistd::_Func_class<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&subscriptionState);
      atexit(`_lambda_46098788e96607ba4d9a07a7aef247af_::operator()'::`2'::`dynamic atexit destructor for 'softlandingContentPublished'');
      Init_thread_footer(&__TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA);
    }
  }
}
