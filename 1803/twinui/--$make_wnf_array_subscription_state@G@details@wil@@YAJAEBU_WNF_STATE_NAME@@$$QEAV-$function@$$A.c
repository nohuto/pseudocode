/*
 * XREFs of ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z @ 0x18027F1D0
 * Callers:
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180280AB0 (-v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800B94E4 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??0?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@@Z @ 0x180126360 (--0-$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QEAA@$$QEAV.c)
 */

__int64 __fastcall wil::details::make_wnf_array_subscription_state<unsigned short>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        __int64 **a4)
{
  _QWORD *v6; // rax
  __int64 *CallbackContext; // rsi
  __int64 *v8; // rbx
  NTSTATUS v9; // edi
  __int64 v10; // rdx
  ULONG ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v15; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  ULONG BufferSize; // [rsp+90h] [rbp+30h] BYREF

  BufferSize = a3;
  *a4 = 0LL;
  ChangeStamp = -1;
  v6 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    CallbackContext = wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
                        v6,
                        a2);
  else
    CallbackContext = 0LL;
  v8 = CallbackContext;
  if ( !CallbackContext )
  {
    v9 = -2147024882;
    v10 = 5692LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v9);
    goto LABEL_15;
  }
  BufferSize = 0;
  v9 = NtQueryWnfStateData(&WNF_NGC_LAUNCH_NTH_USER_SCENARIO, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
  if ( (int)(v9 + 0x80000000) >= 0 && v9 != -805306333 )
  {
    v10 = 5699LL;
    goto LABEL_13;
  }
  SubscriptionHandle = 0LL;
  v13 = CallbackContext + 1;
  v15 = 1;
  v9 = RtlSubscribeWnfStateChangeNotification(
         &SubscriptionHandle,
         WNF_NGC_LAUNCH_NTH_USER_SCENARIO,
         ChangeStamp,
         (PWNF_USER_CALLBACK)lambda_6b8bb0a095c7e5254f8abf9629cd5112_::_lambda_invoker_cdecl_,
         CallbackContext,
         0LL,
         0,
         0) | 0x10000000;
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v13,
      (__int64)SubscriptionHandle);
  if ( v9 < 0 )
  {
    v10 = 5708LL;
    goto LABEL_13;
  }
  v8 = 0LL;
  *a4 = CallbackContext;
  v9 = 0;
LABEL_15:
  if ( v8 )
    (*(void (__fastcall **)(__int64 *, __int64))*v8)(v8, 1LL);
  return (unsigned int)v9;
}
