/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)___ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_c896bbb1d71197b72bde1df73ee276fb___1_unsigned_long_::Invoke @ 0x1803293C0
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_3125ca4f126c85ff1ea89ea1b1a88d81___ @ 0x180327BD8 (CSafeElementProxy--InvokeAsync__lambda_3125ca4f126c85ff1ea89ea1b1a88d81___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long____ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_c896bbb1d71197b72bde1df73ee276fb___1_unsigned_long_::Invoke(
        __int64 a1,
        int a2,
        struct HDCONTEXT__ *a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  CSafeElementProxy::InvokeAsync__lambda_3125ca4f126c85ff1ea89ea1b1a88d81___(v3, &v5, a3);
  return 0LL;
}
