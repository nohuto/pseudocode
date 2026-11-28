/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x180187F94
 * Callers:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180187F54 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800B8A9C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800B94E4 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x180188108 (--0-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV-$function@$$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        WNF_STATE_NAME *StateName,
        __int64 a2,
        ULONG a3,
        __int64 **a4)
{
  void *v7; // rax
  __int64 *CallbackContext; // rsi
  __int64 *v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rdx
  NTSTATUS v12; // edi
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v15; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  ULONG ChangeStamp; // [rsp+A0h] [rbp+40h] BYREF
  ULONG BufferSize; // [rsp+A8h] [rbp+48h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  v7 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    CallbackContext = (__int64 *)wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(
                                   v7,
                                   a2);
  else
    CallbackContext = 0LL;
  v9 = CallbackContext;
  if ( !CallbackContext )
  {
    v10 = -2147024882;
    v11 = 5624LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(retaddr, v11, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", (const char *)v10);
    goto LABEL_16;
  }
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v10 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -805306333 )
    {
      v11 = 5631LL;
      goto LABEL_10;
    }
  }
  SubscriptionHandle = 0LL;
  v15 = 1;
  v12 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          *StateName,
          ChangeStamp,
          (PWNF_USER_CALLBACK)lambda_9bbec43bd3c841ff596242732b4f01fa_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      CallbackContext + 1,
      (__int64)SubscriptionHandle);
  if ( v12 >= 0 )
  {
    v9 = 0LL;
    *a4 = CallbackContext;
    v10 = 0;
  }
  else
  {
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x160E,
            (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v12);
  }
LABEL_16:
  if ( v9 )
    (*(void (__fastcall **)(__int64 *, __int64))*v9)(v9, 1LL);
  return v10;
}
