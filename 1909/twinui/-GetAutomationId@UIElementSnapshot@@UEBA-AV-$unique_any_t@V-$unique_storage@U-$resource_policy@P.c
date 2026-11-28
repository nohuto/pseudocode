/*
 * XREFs of ?GetAutomationId@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245A00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HStringFromBSTR@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG@Z @ 0x180238850 (-HStringFromBSTR@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING *__fastcall UIElementSnapshot::GetAutomationId(__int64 a1, HSTRING *a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BSTR bstrString; // [rsp+40h] [rbp+8h] BYREF

  bstrString = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(**(_QWORD **)(a1 + 24) + 488LL))(*(_QWORD *)(a1 + 24), &bstrString);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  HStringFromBSTR(a2, bstrString);
  if ( bstrString )
    SysFreeString(bstrString);
  return a2;
}
