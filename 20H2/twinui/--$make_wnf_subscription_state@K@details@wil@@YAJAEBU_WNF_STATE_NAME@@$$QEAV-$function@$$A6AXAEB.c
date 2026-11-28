/*
 * XREFs of ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z @ 0x180057B20
 * Callers:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x180057AD8 (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@@Z @ 0x1800571F0 (--0-$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAA@$$QEAV.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18008DF9C (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180132D28 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<unsigned long>(
        WNF_STATE_NAME *StateName,
        __int64 a2,
        WNF_CHANGE_STAMP a3,
        _QWORD *a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  WNF_CHANGE_STAMP v9; // r8d
  WNF_STATE_NAME v10; // rdx
  NTSTATUS v11; // edi
  unsigned __int32 v12; // edi
  __int64 v14; // rdx
  int CallbackContext; // [rsp+20h] [rbp-40h]
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-18h] BYREF
  char v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+90h] [rbp+30h] BYREF
  ULONG BufferSize; // [rsp+98h] [rbp+38h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  v7 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
           v7,
           a2);
  else
    v8 = 0LL;
  if ( !v8 )
  {
    v12 = -2147024882;
    v14 = 921LL;
    goto LABEL_18;
  }
  v9 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v12 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v12 + 0x80000000) < 0 || v12 == -805306333 )
    {
      v9 = ChangeStamp;
      goto LABEL_5;
    }
    v14 = 928LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v12);
    goto LABEL_9;
  }
LABEL_5:
  v10 = *StateName;
  SubscriptionHandle = 0LL;
  v17 = 1;
  v11 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          v10,
          v9,
          (PWNF_USER_CALLBACK)lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_,
          v8,
          0LL,
          0,
          0);
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v8 + 1,
      SubscriptionHandle);
  if ( v11 < 0 )
  {
    v12 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3AF,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v11,
            CallbackContext);
  }
  else
  {
    v12 = 0;
    *a4 = v8;
    v8 = 0LL;
  }
LABEL_9:
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *, __int64))*v8)(v8, 1LL);
  return v12;
}
