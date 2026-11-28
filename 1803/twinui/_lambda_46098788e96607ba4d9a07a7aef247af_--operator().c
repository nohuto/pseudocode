/*
 * XREFs of _lambda_46098788e96607ba4d9a07a7aef247af_::operator() @ 0x18019C4C4
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af__&___ptr64_::Run @ 0x18019EF90 (wil--details--functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af__-___ptr64_--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x18019BA28 (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x180375C68 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

void lambda_46098788e96607ba4d9a07a7aef247af_::operator()()
{
  __int64 v0; // rcx
  ULONG v1; // r8d
  int v2; // eax
  __int64 *v3; // rdx
  __int64 *v4; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v5[14]; // [rsp+30h] [rbp-88h] BYREF

  if ( __TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                         + tls_index)
                                                                                       + 4LL) )
  {
    Init_thread_header(&__TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA);
    if ( __TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA == -1 )
    {
      v5[0] = off_1803FFAF8;
      v5[13] = v5;
      v2 = wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
             v0,
             (__int64)v5,
             v1,
             &v4);
      v3 = 0LL;
      if ( v2 >= 0 )
        v3 = v4;
      `_lambda_46098788e96607ba4d9a07a7aef247af_::operator()'::`2'::softlandingContentPublished = (__int64)v3;
      wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v5);
      wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v5);
      atexit((void (__cdecl *)())`_lambda_46098788e96607ba4d9a07a7aef247af_::operator()'::`2'::`dynamic atexit destructor for 'softlandingContentPublished'');
      Init_thread_footer(&__TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA);
    }
  }
}
