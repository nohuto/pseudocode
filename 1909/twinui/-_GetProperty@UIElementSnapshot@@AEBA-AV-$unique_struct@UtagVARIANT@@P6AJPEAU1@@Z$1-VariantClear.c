/*
 * XREFs of ?_GetProperty@UIElementSnapshot@@AEBA?AV?$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1?VariantClear@@YAJ0@ZP6AX0@Z$1?VariantInit@@YAX0@Z@wil@@H@Z @ 0x180245FA4
 * Callers:
 *     ??$_TryGetPattern@UIUIAutomationTextPattern@@@UIElementSnapshot@@AEBA?AV?$ComPtr@UIUIAutomationTextPattern@@@WRL@Microsoft@@HH@Z @ 0x180245230 (--$_TryGetPattern@UIUIAutomationTextPattern@@@UIElementSnapshot@@AEBA-AV-$ComPtr@UIUIAutomationT.c)
 *     ??$_TryGetPattern@UIUIAutomationValuePattern@@@UIElementSnapshot@@AEBA?AV?$ComPtr@UIUIAutomationValuePattern@@@WRL@Microsoft@@HH@Z @ 0x180245328 (--$_TryGetPattern@UIUIAutomationValuePattern@@@UIElementSnapshot@@AEBA-AV-$ComPtr@UIUIAutomation.c)
 *     ?GetResourceMetadata@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245C50 (-GetResourceMetadata@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_poli.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
VARIANTARG *__fastcall UIElementSnapshot::_GetProperty(__int64 a1, VARIANTARG *a2, unsigned int a3)
{
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  VariantInit(a2);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, VARIANTARG *))(**(_QWORD **)(a1 + 24) + 96LL))(
         *(_QWORD *)(a1 + 24),
         a3,
         a2);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC6,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  return a2;
}
