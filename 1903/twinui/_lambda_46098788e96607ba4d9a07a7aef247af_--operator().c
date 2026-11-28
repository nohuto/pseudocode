/*
 * XREFs of _lambda_46098788e96607ba4d9a07a7aef247af_::operator() @ 0x18008C49C
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af__&_::Run @ 0x18008E240 (wil--details--functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af__-_--Run.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x18008C584 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x18008C5AC (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

void lambda_46098788e96607ba4d9a07a7aef247af_::operator()()
{
  const _WNF_STATE_NAME *v0; // rcx
  unsigned int v1; // r8d
  int v2; // eax
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *v3; // rdx
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *callback; // [rsp+20h] [rbp-A8h] BYREF
  wistd::function<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> subscriptionState; // [rsp+30h] [rbp-98h] BYREF

  if ( __TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                         + (unsigned int)tls_index)
                                                                                       + 64LL) )
  {
    Init_thread_header(&__TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA);
    if ( __TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA == -1 )
    {
      subscriptionState.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__void___cdecl_CreativeFramework::Triggers::WnfContentIdPathData_const____::_vftable_;
      subscriptionState.__f_ = (wistd::__function::__base<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> *)&subscriptionState.__buf_;
      v2 = wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
             v0,
             &subscriptionState,
             v1,
             &callback);
      v3 = 0LL;
      if ( v2 >= 0 )
        v3 = callback;
      `_lambda_46098788e96607ba4d9a07a7aef247af_::operator()'::`2'::softlandingContentPublished.m_ptr = v3;
      wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((wistd::function<void __cdecl(unsigned short const *,unsigned __int64)> *)&subscriptionState);
      atexit(`_lambda_46098788e96607ba4d9a07a7aef247af_::operator()'::`2'::`dynamic atexit destructor for 'softlandingContentPublished'');
      Init_thread_footer(&__TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA);
    }
  }
}
