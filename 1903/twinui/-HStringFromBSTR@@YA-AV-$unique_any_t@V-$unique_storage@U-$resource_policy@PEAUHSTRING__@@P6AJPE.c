/*
 * XREFs of ?HStringFromBSTR@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG@Z @ 0x180239BC0
 * Callers:
 *     ?GetAutomationId@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180246C70 (-GetAutomationId@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     ?GetName@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180246DB0 (-GetName@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRI.c)
 *     ?GetResourceMetadata@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180246EC0 (-GetResourceMetadata@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_poli.c)
 *     ?GetText@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180246FB0 (-GetText@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRI.c)
 *     ?GetValue@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1802470F0 (-GetValue@UIElementSnapshot@@UEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTR.c)
 *     ??0ResourceMapperResult@Feedback@Internal@Windows@@QEAA@PEAG000@Z @ 0x180247EAC (--0ResourceMapperResult@Feedback@Internal@Windows@@QEAA@PEAG000@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *__fastcall HStringFromBSTR(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *result,
        wchar_t *value)
{
  UINT32 v4; // eax
  int String; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  result->m_ptr = 0LL;
  v4 = SysStringLen(value);
  String = WindowsCreateString(value, v4, &result->m_ptr);
  if ( String < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xBu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackutils.cpp",
      String);
    __debugbreak();
  }
  return result;
}
