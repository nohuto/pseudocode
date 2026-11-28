/*
 * XREFs of ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x1804832E8
 * Callers:
 *     ?Timeout@CWakeUI@@UEAAXXZ @ 0x180482C60 (-Timeout@CWakeUI@@UEAAXXZ.c)
 *     ?_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ @ 0x180482EFC (-_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow___::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow___ @ 0x180482230 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IPopupEventHandler--_)(IPo_ea_180482230.c)
 *     ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180483028 (-_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWakeUI::_SetPopupCommand(CWakeUI *this, int a2)
{
  int v3; // edi
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64); // rsi
  __int64 v6; // rbx
  LPVOID v7; // rax
  struct IPopupCommand *v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-40h]
  CWakeUI *v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+38h] [rbp-28h]
  struct IPopupCommand *v13; // [rsp+48h] [rbp-18h] BYREF

  v13 = 0LL;
  v3 = CWakeUI::_CreateCommand(this, a2, &v13);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IPopupCommand **))(**((_QWORD **)this + 9) + 64LL))(
           *((_QWORD *)this + 9),
           1LL,
           &v13);
    if ( v3 >= 0 )
    {
      v4 = *((_QWORD *)this + 9);
      v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 168LL);
      *(_QWORD *)&v10 = CWakeUI::OnDismissEvent;
      DWORD2(v10) = 0;
      v11 = this;
      v12 = v10;
      v6 = 0LL;
      v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v7 )
        v6 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow___::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow___(
               (__int64)v7,
               (__int64)&v11);
      v3 = v5(v4, v6);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  v8 = v13;
  v13 = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(struct IPopupCommand *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v3;
}
