/*
 * XREFs of ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x18004F1BC
 * Callers:
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x18004F180 (--$make_wnf_subscription_nothrow@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@@Z @ 0x18004E894 (--0-$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV-$function@$$A6AXPEBG_K@Z@wistd@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18008CD04 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18010F15C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<int>(__int64 a1, __int64 a2, ULONG a3, _QWORD *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  void (__fastcall ***v8)(_QWORD, __int64); // rbx
  WNF_CHANGE_STAMP v9; // r8d
  NTSTATUS v10; // edi
  unsigned __int32 v11; // edi
  __int64 v13; // rdx
  int CallbackContext; // [rsp+20h] [rbp-40h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v16; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v18; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  ULONG BufferSize; // [rsp+90h] [rbp+30h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = wil::details::wnf_array_subscription_state<unsigned short>::wnf_array_subscription_state<unsigned short>(
           v6,
           a2);
  else
    v7 = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))v7;
  if ( !v7 )
  {
    v11 = -2147024882;
    v13 = 6115LL;
    goto LABEL_17;
  }
  v9 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v11 = NtQueryWnfStateData(&WNF_IMSN_LAUNCHERVISIBILITY, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v11 + 0x80000000) < 0 || v11 == -805306333 )
    {
      v9 = ChangeStamp;
      goto LABEL_5;
    }
    v13 = 6122LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v11);
    goto LABEL_9;
  }
LABEL_5:
  SubscriptionHandle = 0LL;
  v16 = v7 + 1;
  v18 = 1;
  v10 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_IMSN_LAUNCHERVISIBILITY,
          v9,
          (PWNF_USER_CALLBACK)lambda_82666371df6783f12a6dd836dd4357c8_::_lambda_invoker_cdecl_,
          v7,
          0LL,
          0,
          0);
  if ( v18 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v16,
      SubscriptionHandle);
  if ( v10 < 0 )
  {
    v11 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x17F9,
            (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v10,
            CallbackContext);
  }
  else
  {
    v8 = 0LL;
    *a4 = v7;
    v11 = 0;
  }
LABEL_9:
  if ( v8 )
    (**v8)(v8, 1LL);
  return v11;
}
