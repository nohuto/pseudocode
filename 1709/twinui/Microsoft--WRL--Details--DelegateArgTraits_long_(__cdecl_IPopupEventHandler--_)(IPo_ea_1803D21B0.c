/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_f2306420ec3f566119cedc3c3f9cc932___1_IPopupWindow_____ptr64_::Invoke @ 0x1803D21B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_f2306420ec3f566119cedc3c3f9cc932___1_IPopupWindow_____ptr64_::Invoke(
        IPopupWindow *<args_0>,
        __int64 a2)
{
  (*((void (__fastcall **)(IPopupWindow_vtbl *, IPopupWindow_vtbl *, IPopupWindow_vtbl *))<args_0>[2].QueryInterface + 49))(
    <args_0>[2].__vftable,
    <args_0>[4].__vftable,
    <args_0>[3].__vftable);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, 0LL);
  return 0LL;
}
