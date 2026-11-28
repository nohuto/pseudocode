/*
 * XREFs of ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x18001788C
 * Callers:
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x180017850 (--$make_wnf_subscription_nothrow@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 * Callees:
 *     ??0?$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@@Z @ 0x1800174C0 (--0-$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV-$function@$$A6AXPEBG_K@Z@wistd@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18007E144 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18013160C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<int>(__int64 a1, __int64 a2, ULONG a3, _QWORD *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  WNF_CHANGE_STAMP v8; // r8d
  NTSTATUS v9; // edi
  unsigned __int32 v10; // edi
  __int64 v12; // rdx
  int CallbackContext; // [rsp+20h] [rbp-40h]
  int CallbackContexta; // [rsp+20h] [rbp-40h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v16; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v18; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  ULONG BufferSize; // [rsp+80h] [rbp+20h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = wil::details::wnf_array_subscription_state<unsigned short>::wnf_array_subscription_state<unsigned short>(
           v6,
           a2);
  else
    v7 = 0LL;
  if ( !v7 )
  {
    v10 = -2147024882;
    v12 = 909LL;
    goto LABEL_17;
  }
  v8 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v10 = NtQueryWnfStateData(&WNF_IMSN_LAUNCHERVISIBILITY, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v10 + 0x80000000) < 0 || v10 == -805306333 )
    {
      v8 = ChangeStamp;
      goto LABEL_5;
    }
    v12 = 916LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v10,
      CallbackContext);
    goto LABEL_9;
  }
LABEL_5:
  SubscriptionHandle = 0LL;
  v16 = v7 + 1;
  v18 = 1;
  v9 = RtlSubscribeWnfStateChangeNotification(
         &SubscriptionHandle,
         WNF_IMSN_LAUNCHERVISIBILITY,
         v8,
         (PWNF_USER_CALLBACK)lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_,
         v7,
         0LL,
         0,
         0);
  if ( v18 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v16,
      SubscriptionHandle);
  if ( v9 < 0 )
  {
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3A3,
            (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v9,
            CallbackContexta);
  }
  else
  {
    v10 = 0;
    *a4 = v7;
    v7 = 0LL;
  }
LABEL_9:
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *, __int64))*v7)(v7, 1LL);
  return v10;
}
