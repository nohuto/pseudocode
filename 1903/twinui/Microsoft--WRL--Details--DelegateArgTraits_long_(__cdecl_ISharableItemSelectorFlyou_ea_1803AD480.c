/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_4d7fcb0a374e424026ed5e510ece2b3d___1_unsigned_long_::Invoke @ 0x1803AD480
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_b383cb2c6fd287d381e1c41e801d97f4___ @ 0x1803ABAC4 (CSafeElementProxy--InvokeAsync__lambda_b383cb2c6fd287d381e1c41e801d97f4___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long__::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_4d7fcb0a374e424026ed5e510ece2b3d___1_unsigned_long_::Invoke(
        __int64 <args_0>,
        unsigned int a2,
        HDCONTEXT__ *a3)
{
  const SharingUI::_ShowSelectorFlyout::__l5::<lambda_4d7fcb0a374e424026ed5e510ece2b3d>::()::__l2::<lambda_b383cb2c6fd287d381e1c41e801d97f4> *v3; // rcx
  unsigned int func; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(const SharingUI::_ShowSelectorFlyout::__l5::<lambda_4d7fcb0a374e424026ed5e510ece2b3d>::()::__l2::<lambda_b383cb2c6fd287d381e1c41e801d97f4> **)(<args_0> + 16);
  func = a2;
  CSafeElementProxy::InvokeAsync__lambda_b383cb2c6fd287d381e1c41e801d97f4___(v3, (int *)&func, a3);
  return 0LL;
}
