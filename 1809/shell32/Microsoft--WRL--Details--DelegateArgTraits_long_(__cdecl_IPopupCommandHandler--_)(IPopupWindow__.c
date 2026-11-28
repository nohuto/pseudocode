/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow_____ptr64_IPopupCommand_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupCommandHandler__lambda_bb81e7d87a56f633b918a54073d82a03___1_IPopupWindow_____ptr64_IPopupCommand_____ptr64_::Invoke @ 0x18023AD20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow_____ptr64_IPopupCommand_____ptr64____ptr64_::DelegateInvokeHelper_IPopupCommandHandler__lambda_bb81e7d87a56f633b918a54073d82a03___1_IPopupWindow_____ptr64_IPopupCommand_____ptr64_::Invoke(
        __int64 a1,
        __int64 a2)
{
  HWND v4; // rcx

  v4 = **(HWND **)(a1 + 16);
  if ( v4 && EnableWindow(v4, 1) )
    **(_QWORD **)(a1 + 16) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
