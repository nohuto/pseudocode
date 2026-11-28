/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow_____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow_____ptr64_ @ 0x1803EBC20
 * Callers:
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x1803ECAA4 (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow_____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow_____ptr64_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // xmm1_8
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  v4 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a1 = &off_180525A68;
  result = a1;
  *(_QWORD *)(a1 + 32) = v4;
  return result;
}
