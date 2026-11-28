/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x18011AF7C
 * Callers:
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18011A05C (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180122598 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011B520 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        WNF_STATE_NAME *StateName,
        __int64 a2,
        ULONG a3,
        void (__fastcall ****a4)(void *, __int64))
{
  void (__fastcall ***v7)(void *, __int64); // rax
  void (__fastcall ***v8)(void *, __int64); // rdi
  unsigned __int32 v9; // ebx
  __int64 v10; // rdx
  WNF_CHANGE_STAMP v11; // r8d
  WNF_STATE_NAME v12; // rdx
  NTSTATUS v13; // r15d
  _QWORD *v14; // rsi
  PVOID v15; // r12
  __int64 v16; // r14
  DWORD LastError; // ebx
  int Buffer; // [rsp+20h] [rbp-40h]
  ULONG ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v21; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v23; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  ULONG BufferSize; // [rsp+A0h] [rbp+40h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v7 = (void (__fastcall ***)(void *, __int64))operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v7[1] = 0LL;
    *v7 = (void (__fastcall **)(void *, __int64))&wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::`vftable';
    if ( *(_QWORD *)(a2 + 112) )
    {
      v7[16] = (void (__fastcall **)(void *, __int64))(v7 + 3);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 16LL))(*(_QWORD *)(a2 + 112));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 24LL))(*(_QWORD *)(a2 + 112));
      *(_QWORD *)(a2 + 112) = 0LL;
    }
    else
    {
      v7[16] = 0LL;
    }
  }
  else
  {
    v8 = 0LL;
  }
  if ( !v8 )
  {
    v9 = -2147024882;
    v10 = 921LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v9);
    goto LABEL_21;
  }
  v11 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v9 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -805306333 )
    {
      v10 = 928LL;
      goto LABEL_12;
    }
    v11 = ChangeStamp;
  }
  v12 = *StateName;
  v21 = v8 + 1;
  SubscriptionHandle = 0LL;
  v23 = 1;
  v13 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          v12,
          v11,
          lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_,
          v8,
          0LL,
          0,
          0);
  if ( v23 )
  {
    v14 = v21;
    v15 = SubscriptionHandle;
    v16 = *v21;
    if ( *v21 )
    {
      LastError = GetLastError();
      RtlUnsubscribeWnfNotificationWaitForCompletion(v16);
      SetLastError(LastError);
    }
    *v14 = v15;
  }
  if ( v13 >= 0 )
  {
    *a4 = v8;
    v9 = 0;
    v8 = 0LL;
  }
  else
  {
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x3AF,
           (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
           (const char *)(unsigned int)v13,
           Buffer);
  }
LABEL_21:
  if ( v8 )
    (**v8)(v8, 1LL);
  return v9;
}
