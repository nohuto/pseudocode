/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x18004F9F8
 * Callers:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x18004F9B0 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x18004FB54 (--0-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV-$function@$$.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18010F15C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        WNF_STATE_NAME *StateName,
        __int64 a2,
        WNF_CHANGE_STAMP a3,
        _QWORD *a4)
{
  unsigned __int32 v6; // edi
  _QWORD *v7; // r14
  void *v8; // rax
  char *v9; // rsi
  void (__fastcall ***v10)(_QWORD, __int64); // rbx
  WNF_CHANGE_STAMP v11; // r8d
  WNF_STATE_NAME v12; // rdx
  NTSTATUS v13; // r15d
  _QWORD *v14; // r14
  PVOID v15; // r13
  __int64 v16; // r12
  __int64 v18; // rdx
  DWORD LastError; // edi
  int CallbackContext; // [rsp+20h] [rbp-40h]
  ULONG BufferSize; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v22; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v24; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+B0h] [rbp+50h] BYREF
  _QWORD *v27; // [rsp+B8h] [rbp+58h]

  v27 = a4;
  ChangeStamp = a3;
  v6 = 0;
  *a4 = 0LL;
  v7 = a4;
  v8 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = (char *)wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(
                   v8,
                   a2);
  else
    v9 = 0LL;
  v10 = (void (__fastcall ***)(_QWORD, __int64))v9;
  if ( !v9 )
  {
    v6 = -2147024882;
    v18 = 6115LL;
    goto LABEL_20;
  }
  v11 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v6 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
    {
      v11 = ChangeStamp;
      v6 = 0;
      goto LABEL_5;
    }
    v18 = 6122LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v6);
    goto LABEL_11;
  }
LABEL_5:
  v12 = *StateName;
  v22 = v9 + 8;
  SubscriptionHandle = 0LL;
  v24 = 1;
  v13 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          v12,
          v11,
          lambda_9bbec43bd3c841ff596242732b4f01fa_::_lambda_invoker_cdecl_,
          v9,
          0LL,
          0,
          0);
  if ( v24 )
  {
    v14 = v22;
    v15 = SubscriptionHandle;
    v16 = *v22;
    if ( *v22 )
    {
      LastError = GetLastError();
      RtlUnsubscribeWnfNotificationWaitForCompletion(v16);
      SetLastError(LastError);
      v6 = 0;
    }
    *v14 = v15;
    v7 = v27;
  }
  if ( v13 < 0 )
  {
    v6 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x17F9,
           (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
           (const char *)(unsigned int)v13,
           CallbackContext);
  }
  else
  {
    v10 = 0LL;
    *v7 = v9;
  }
LABEL_11:
  if ( v10 )
    (**v10)(v10, 1LL);
  return v6;
}
