/*
 * XREFs of _lambda_46098788e96607ba4d9a07a7aef247af_::operator() @ 0x180059010
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af__&_::Run @ 0x18009F030 (wil--details--functor_wrapper_void__lambda_46098788e96607ba4d9a07a7aef247af__-_--Run.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x180058E94 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x180058ED0 (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     atexit @ 0x1800B71B8 (atexit.c)
 *     _Init_thread_footer @ 0x1800B8B04 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B8B74 (_Init_thread_header.c)
 */

__int64 lambda_46098788e96607ba4d9a07a7aef247af_::operator()()
{
  __int64 result; // rax
  __int64 v1; // rcx
  ULONG v2; // r8d
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v6[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v7[15]; // [rsp+38h] [rbp-90h] BYREF

  result = *(unsigned int *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL);
  if ( __TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA > (int)result )
  {
    result = Init_thread_header(&__TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA);
    if ( __TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA == -1 )
    {
      v7[0] = off_180435BC8;
      v7[13] = v7;
      v3 = wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
             v1,
             (__int64)v6,
             v2,
             &v5);
      v4 = 0LL;
      if ( v3 >= 0 )
        v4 = v5;
      `_lambda_46098788e96607ba4d9a07a7aef247af_::operator()'::`2'::softlandingContentPublished = v4;
      wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)v6);
      atexit(`_lambda_46098788e96607ba4d9a07a7aef247af_::operator()'::`2'::`dynamic atexit destructor for 'softlandingContentPublished'');
      return Init_thread_footer(&__TSS0__1___R_lambda_46098788e96607ba4d9a07a7aef247af___QEBA_XZ_4HA);
    }
  }
  return result;
}
