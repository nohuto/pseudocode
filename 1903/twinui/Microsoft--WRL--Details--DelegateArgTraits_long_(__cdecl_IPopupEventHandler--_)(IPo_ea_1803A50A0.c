/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_1af61266d49f903e19d535837e93e9c8___1_IPopupWindow___::Invoke @ 0x1803A50A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_1af61266d49f903e19d535837e93e9c8___1_IPopupWindow___::Invoke(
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
