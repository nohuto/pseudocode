/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow_____ptr64_IPopupCommand_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupCommandHandler__lambda_b9b45446d5f48a282e42d612aaa7f862__const_&___ptr64__1_IPopupWindow_____ptr64_IPopupCommand_____ptr64_::Invoke @ 0x180556D60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow_____ptr64_IPopupCommand_____ptr64____ptr64_::DelegateInvokeHelper_IPopupCommandHandler__lambda_b9b45446d5f48a282e42d612aaa7f862__const_____ptr64__1_IPopupWindow_____ptr64_IPopupCommand_____ptr64_::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v5; // eax
  _DWORD *v6; // rdx

  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 32LL))(a3, *(_QWORD *)(a1 + 16) + 12LL);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL) = v5;
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD **)(a1 + 16);
    if ( v6[3] == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 32LL) + 4LL * *(unsigned int *)(*(_QWORD *)v6 + 48LL)) )
      v6[2] = -2147023673;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
