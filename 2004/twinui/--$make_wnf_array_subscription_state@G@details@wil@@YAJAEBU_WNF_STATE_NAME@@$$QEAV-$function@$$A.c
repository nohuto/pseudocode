/*
 * XREFs of ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z @ 0x180059F44
 * Callers:
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180059E80 (-v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@@Z @ 0x18005A510 (--0-$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV-$function@$$A6AXPEBG_K@Z@wistd@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18008D6DC (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::make_wnf_array_subscription_state<unsigned short>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        void (__fastcall ****a4)(void *, __int64))
{
  void *v6; // rax
  void (__fastcall ***CallbackContext)(void *, __int64); // rdi
  WNF_CHANGE_STAMP v8; // r8d
  NTSTATUS v9; // ebx
  __int64 v11; // rdx
  ULONG ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  char *v13; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v15; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  ULONG BufferSize; // [rsp+80h] [rbp+20h] BYREF

  BufferSize = a3;
  ChangeStamp = -1;
  *a4 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    CallbackContext = (void (__fastcall ***)(void *, __int64))wil::details::wnf_array_subscription_state<unsigned short>::wnf_array_subscription_state<unsigned short>(
                                                                v6,
                                                                a2);
  else
    CallbackContext = 0LL;
  if ( CallbackContext )
  {
    v8 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferSize = 0;
      v9 = NtQueryWnfStateData(&WNF_NGC_LAUNCH_NTH_USER_SCENARIO, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -805306333 )
      {
        v11 = 996LL;
        goto LABEL_19;
      }
      v8 = ChangeStamp;
    }
    SubscriptionHandle = 0LL;
    v13 = (char *)(CallbackContext + 1);
    v15 = 1;
    v9 = RtlSubscribeWnfStateChangeNotification(
           &SubscriptionHandle,
           WNF_NGC_LAUNCH_NTH_USER_SCENARIO,
           v8,
           lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_::_lambda_invoker_cdecl_,
           CallbackContext,
           0LL,
           0,
           0) | 0x10000000;
    if ( v15 )
      wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
        v13,
        SubscriptionHandle);
    if ( v9 >= 0 )
    {
      v9 = 0;
      *a4 = CallbackContext;
      CallbackContext = 0LL;
      goto LABEL_11;
    }
    v11 = 1005LL;
  }
  else
  {
    v9 = -2147024882;
    v11 = 989LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)(unsigned int)v9);
LABEL_11:
  if ( CallbackContext )
    (**CallbackContext)(CallbackContext, 1LL);
  return (unsigned int)v9;
}
