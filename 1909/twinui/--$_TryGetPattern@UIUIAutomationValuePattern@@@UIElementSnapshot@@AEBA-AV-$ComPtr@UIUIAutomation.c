/*
 * XREFs of ??$_TryGetPattern@UIUIAutomationValuePattern@@@UIElementSnapshot@@AEBA?AV?$ComPtr@UIUIAutomationValuePattern@@@WRL@Microsoft@@HH@Z @ 0x180245328
 * Callers:
 *     ?GetValue@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245E80 (-GetValue@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetProperty@UIElementSnapshot@@AEBA?AV?$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1?VariantClear@@YAJ0@ZP6AX0@Z$1?VariantInit@@YAX0@Z@wil@@H@Z @ 0x180245FA4 (-_GetProperty@UIElementSnapshot@@AEBA-AV-$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1-VariantClear.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall UIElementSnapshot::_TryGetPattern<IUIAutomationValuePattern>(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64, __int64 *); // rbx
  int v6; // eax
  VARIANTARG pvarg; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  UIElementSnapshot::_GetProperty(a1, &pvarg, 30043LL);
  *a2 = 0LL;
  if ( pvarg.iVal )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 136LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
    v6 = v5(v4, 10002LL, a2);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
        (const char *)(unsigned int)v6);
  }
  VariantClear(&pvarg);
  return a2;
}
