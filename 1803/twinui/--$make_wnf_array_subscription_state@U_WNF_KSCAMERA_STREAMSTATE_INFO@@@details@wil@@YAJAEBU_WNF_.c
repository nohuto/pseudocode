/*
 * XREFs of ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x18037444C
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180374F64 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800B73C8 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@@Z @ 0x1800DBBB8 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Close.c)
 *     ??0?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@@Z @ 0x180180730 (--0-$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAA@$$QEAV.c)
 */

__int64 __fastcall wil::details::make_wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        wil::details::wnf_subscription_state_base **a4)
{
  wil::details::wnf_subscription_state_base *v6; // rax
  wil::details::wnf_subscription_state_base *CallbackContext; // rsi
  wil::details::wnf_subscription_state_base *v8; // rbx
  NTSTATUS v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rax
  WNF_CHANGE_STAMP v12; // r8d
  NTSTATUS v13; // edi
  ULONG ChangeStamp; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BufferSize; // [rsp+80h] [rbp+18h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = (wil::details::wnf_subscription_state_base *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    CallbackContext = wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
                        v6,
                        a2);
  else
    CallbackContext = 0LL;
  v8 = CallbackContext;
  if ( !CallbackContext )
  {
    v9 = -2147024882;
    v10 = 5692LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"internal\\sdk\\inc\\wil\\resource.h",
      (const char *)(unsigned int)v9);
    goto LABEL_14;
  }
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v9 = NtQueryWnfStateData(&WNF_KSV_STREAMSTATE, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -805306333 )
    {
      v10 = 5699LL;
      goto LABEL_12;
    }
  }
  v11 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
          (__int64)v16,
          (__int64)CallbackContext + 8);
  v13 = RtlSubscribeWnfStateChangeNotification(
          (PVOID *)(v11 + 8),
          WNF_KSV_STREAMSTATE,
          v12,
          (PWNF_USER_CALLBACK)lambda_16e6b37e23f0fe9e5097d658b10aaf71_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>((__int64)v16);
  v9 = v13 | 0x10000000;
  if ( v9 < 0 )
  {
    v10 = 5708LL;
    goto LABEL_12;
  }
  v8 = 0LL;
  *a4 = CallbackContext;
  v9 = 0;
LABEL_14:
  if ( v8 )
    (**(void (__fastcall ***)(wil::details::wnf_subscription_state_base *, __int64))v8)(v8, 1LL);
  return (unsigned int)v9;
}
