/*
 * XREFs of ??$make_wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@01@@Z @ 0x1800844C4
 * Callers:
 *     ??$make_wnf_subscription@U_PO_POWER_BUTTON_STATE@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@K@Z @ 0x18008425C (--$make_wnf_subscription@U_PO_POWER_BUTTON_STATE@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000CFC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003BD28 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180050F90 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800710E4 (--0-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV-$function@$$.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<_PO_POWER_BUTTON_STATE>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        __int64 **a4)
{
  _QWORD *v6; // rax
  __int64 *CallbackContext; // rsi
  __int64 *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rdx
  WNF_CHANGE_STAMP v11; // r8d
  NTSTATUS v12; // edi
  ULONG ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v15; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  ULONG BufferSize; // [rsp+90h] [rbp+30h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    CallbackContext = wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(
                        v6,
                        a2);
  else
    CallbackContext = 0LL;
  v8 = CallbackContext;
  if ( !CallbackContext )
  {
    v9 = -2147024882;
    v10 = 5624LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v9);
    goto LABEL_17;
  }
  v11 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v9 = NtQueryWnfStateData(&WNF_PO_POWER_BUTTON_STATE, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -805306333 )
    {
      v10 = 5631LL;
      goto LABEL_10;
    }
    v11 = ChangeStamp;
  }
  SubscriptionHandle = 0LL;
  v15 = CallbackContext + 1;
  v17 = 1;
  v12 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_PO_POWER_BUTTON_STATE,
          v11,
          (PWNF_USER_CALLBACK)lambda_4a9300f8cdd0e9eeb035dbb632ca5aaa_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v15,
      (__int64)SubscriptionHandle);
  if ( v12 >= 0 )
  {
    v8 = 0LL;
    *a4 = CallbackContext;
    v9 = 0;
  }
  else
  {
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x160E,
           (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
           (const char *)(unsigned int)v12);
  }
LABEL_17:
  if ( v8 )
    (*(void (__fastcall **)(__int64 *, __int64))*v8)(v8, 1LL);
  return v9;
}
