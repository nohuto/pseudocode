/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_4d7fcb0a374e424026ed5e510ece2b3d___1_unsigned_long_::Invoke @ 0x1803AC460
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_b383cb2c6fd287d381e1c41e801d97f4___ @ 0x1803AAAA4 (CSafeElementProxy--InvokeAsync__lambda_b383cb2c6fd287d381e1c41e801d97f4___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long__::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_4d7fcb0a374e424026ed5e510ece2b3d___1_unsigned_long_::Invoke(
        __int64 a1,
        int a2,
        struct HDCONTEXT__ *a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  CSafeElementProxy::InvokeAsync__lambda_b383cb2c6fd287d381e1c41e801d97f4___(v3, &v5, a3);
  return 0LL;
}
