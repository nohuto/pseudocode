/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)___ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_a1e9d104a42c88780fa889867f532992___1_unsigned_long_::Invoke @ 0x18038C6B0
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_b1e803f170ecf70a073de37c3d46f0f1___ @ 0x18038AD68 (CSafeElementProxy--InvokeAsync__lambda_b1e803f170ecf70a073de37c3d46f0f1___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long____ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_a1e9d104a42c88780fa889867f532992___1_unsigned_long_::Invoke(
        __int64 a1,
        int a2,
        struct HDCONTEXT__ *a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  CSafeElementProxy::InvokeAsync__lambda_b1e803f170ecf70a073de37c3d46f0f1___(v3, &v5, a3);
  return 0LL;
}
