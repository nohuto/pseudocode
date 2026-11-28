/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_ea8dad9fef77053cffc3e097f3cef941___1_unsigned_long_::Invoke @ 0x1803799E0
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_e2a7f214ad1e4e4af682e726bc98b208___ @ 0x18037819C (CSafeElementProxy--InvokeAsync__lambda_e2a7f214ad1e4e4af682e726bc98b208___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long__::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_ea8dad9fef77053cffc3e097f3cef941___1_unsigned_long_::Invoke(
        __int64 a1,
        int a2,
        struct HDCONTEXT__ *a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  CSafeElementProxy::InvokeAsync__lambda_e2a7f214ad1e4e4af682e726bc98b208___(v3, &v5, a3);
  return 0LL;
}
