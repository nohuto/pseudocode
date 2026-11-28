/*
 * XREFs of ??$make_wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@01@@Z @ 0x180094990
 * Callers:
 *     ??$make_wnf_subscription@U_PO_POWER_BUTTON_STATE@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@K@Z @ 0x180094594 (--$make_wnf_subscription@U_PO_POWER_BUTTON_STATE@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DE34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A994 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBT_RM_QUIET_MODE_DATA@@@Z@wistd@@@Z @ 0x1800590A4 (--0-$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBT.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18005EE34 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<_PO_POWER_BUTTON_STATE>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        __int64 **a4)
{
  _QWORD *v6; // rax
  __int64 *CallbackContext; // rbx
  unsigned int v8; // edi
  __int64 v9; // rdx
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // edi
  ULONG ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v14; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  ULONG BufferSize; // [rsp+80h] [rbp+20h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    CallbackContext = wil::details::wnf_subscription_state<_RM_QUIET_MODE_DATA>::wnf_subscription_state<_RM_QUIET_MODE_DATA>(
                        v6,
                        a2);
  else
    CallbackContext = 0LL;
  if ( !CallbackContext )
  {
    v8 = -2147024882;
    v9 = 909LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v8);
    goto LABEL_17;
  }
  v10 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v8 = NtQueryWnfStateData(&WNF_PO_POWER_BUTTON_STATE, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v8 + 0x80000000) >= 0 && v8 != -805306333 )
    {
      v9 = 916LL;
      goto LABEL_10;
    }
    v10 = ChangeStamp;
  }
  SubscriptionHandle = 0LL;
  v14 = CallbackContext + 1;
  v16 = 1;
  v11 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_PO_POWER_BUTTON_STATE,
          v10,
          (PWNF_USER_CALLBACK)lambda_5653c5bc0ce98c78832961bc50488c48_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v16 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v14,
      (__int64)SubscriptionHandle);
  if ( v11 >= 0 )
  {
    v8 = 0;
    *a4 = CallbackContext;
    CallbackContext = 0LL;
  }
  else
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x3A3,
           (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
           (const char *)(unsigned int)v11);
  }
LABEL_17:
  if ( CallbackContext )
    (*(void (__fastcall **)(__int64 *, __int64))*CallbackContext)(CallbackContext, 1LL);
  return v8;
}
