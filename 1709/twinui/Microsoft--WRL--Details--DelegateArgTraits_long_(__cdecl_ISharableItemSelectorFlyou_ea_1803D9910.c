/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)___ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___1_unsigned_long_::Invoke @ 0x1803D9910
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_0a2a4109f6405980e7c6df91f12147e1___ @ 0x1803D812C (CSafeElementProxy--InvokeAsync__lambda_0a2a4109f6405980e7c6df91f12147e1___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long____ptr64_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___1_unsigned_long_::Invoke(
        __int64 <args_0>,
        unsigned int a2,
        HDCONTEXT__ *a3)
{
  const SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0>::()::__l2::<lambda_0a2a4109f6405980e7c6df91f12147e1> *v3; // rcx
  unsigned int func; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(const SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0>::()::__l2::<lambda_0a2a4109f6405980e7c6df91f12147e1> **)(<args_0> + 16);
  func = a2;
  CSafeElementProxy::InvokeAsync__lambda_0a2a4109f6405980e7c6df91f12147e1___(v3, (int *)&func, a3);
  return 0LL;
}
