/*
 * XREFs of ?reset@?$unique_ptr@U?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@U?$default_delete@U?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@@wistd@@@wistd@@QEAAXPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@@Z @ 0x180067FD0
 * Callers:
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x18015E90C (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::unique_ptr<wil::details::wnf_subscription_state<wil::details::empty_wnf_state>,wistd::default_delete<wil::details::wnf_subscription_state<wil::details::empty_wnf_state>>>::reset(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
