/*
 * XREFs of _lambda_46098788e96607ba4d9a07a7aef247af_::operator() @ 0x180050934
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af__&___ptr64_::Run @ 0x180094C00 (wil--details--functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af__-___ptr64_--Run.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18004E920 (-_Tidy@-$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23.c)
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x1800507F4 (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 */

__int64 lambda_46098788e96607ba4d9a07a7aef247af_::operator()()
{
  __int64 result; // rax
  __int64 v1; // rcx
  ULONG v2; // r8d
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v7[14]; // [rsp+30h] [rbp-88h] BYREF

  result = *(unsigned int *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  if ( __TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA > (int)result )
  {
    result = Init_thread_header(&__TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA);
    if ( __TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA == -1 )
    {
      v7[0] = off_18044C780;
      v7[13] = v7;
      v3 = wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
             v1,
             (__int64)v7,
             v2,
             &v6);
      v4 = 0LL;
      if ( v3 >= 0 )
        v4 = v6;
      `_lambda_46098788e96607ba4d9a07a7aef247af_::operator()'::`2'::softlandingContentPublished = v4;
      wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        (__int64)v7,
        v4);
      wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        (__int64)v7,
        v5);
      atexit(`_lambda_46098788e96607ba4d9a07a7aef247af_::operator()'::`2'::`dynamic atexit destructor for 'softlandingContentPublished'');
      return Init_thread_footer(&__TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA);
    }
  }
  return result;
}
