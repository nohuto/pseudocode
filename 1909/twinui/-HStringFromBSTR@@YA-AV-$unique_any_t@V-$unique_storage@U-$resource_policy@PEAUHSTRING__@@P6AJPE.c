/*
 * XREFs of ?HStringFromBSTR@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG@Z @ 0x180238850
 * Callers:
 *     ?GetAutomationId@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245A00 (-GetAutomationId@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     ?GetName@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245B40 (-GetName@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRI.c)
 *     ?GetResourceMetadata@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245C50 (-GetResourceMetadata@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_poli.c)
 *     ?GetText@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245D40 (-GetText@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRI.c)
 *     ?GetValue@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245E80 (-GetValue@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTR.c)
 *     ??0ResourceMapperResult@Feedback@Internal@Windows@@QEAA@PEAG000@Z @ 0x180246BDC (--0ResourceMapperResult@Feedback@Internal@Windows@@QEAA@PEAG000@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING *__fastcall HStringFromBSTR(HSTRING *string, OLECHAR *sourceString)
{
  UINT v4; // eax
  HRESULT v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *string = 0LL;
  v4 = SysStringLen(sourceString);
  v5 = WindowsCreateString(sourceString, v4, string);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackutils.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  return string;
}
