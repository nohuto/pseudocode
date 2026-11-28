/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x180070EF4
 * Callers:
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180070EA8 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000CFC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003BD28 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180050F90 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800710E4 (--0-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV-$function@$$.c)
 */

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
  WNF_CHANGE_STAMP v12; // r8d
  WNF_STATE_NAME v13; // rdx
  NTSTATUS v14; // edi
  ULONG ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v17; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v19; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  ULONG BufferSize; // [rsp+90h] [rbp+30h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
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
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v10);
    goto LABEL_17;
  }
  v12 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v10 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -805306333 )
    {
      v11 = 5631LL;
      goto LABEL_10;
    }
    v12 = ChangeStamp;
  }
  v13 = *StateName;
  SubscriptionHandle = 0LL;
  v17 = CallbackContext + 1;
  v19 = 1;
  v14 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          v13,
          v12,
          (PWNF_USER_CALLBACK)lambda_9bbec43bd3c841ff596242732b4f01fa_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v19 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v17,
      (__int64)SubscriptionHandle);
  if ( v14 >= 0 )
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
            (const char *)(unsigned int)v14);
  }
LABEL_17:
  if ( v9 )
    (*(void (__fastcall **)(__int64 *, __int64))*v9)(v9, 1LL);
  return v10;
}
