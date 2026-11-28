/*
 * XREFs of ?GetResourceMetadata@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245C50
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18005B350 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?HStringFromBSTR@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG@Z @ 0x180238850 (-HStringFromBSTR@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ?_GetProperty@UIElementSnapshot@@AEBA?AV?$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1?VariantClear@@YAJ0@ZP6AX0@Z$1?VariantInit@@YAX0@Z@wil@@H@Z @ 0x180245FA4 (-_GetProperty@UIElementSnapshot@@AEBA-AV-$unique_struct@UtagVARIANT@@P6AJPEAU1@@Z$1-VariantClear.c)
 *     ?_GetResourceMetadataPropertyId@UIElementSnapshot@@CAHXZ @ 0x180246058 (-_GetResourceMetadataPropertyId@UIElementSnapshot@@CAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
HSTRING *__fastcall UIElementSnapshot::GetResourceMetadata(__int64 a1, HSTRING *a2)
{
  unsigned int ResourceMetadataPropertyId; // eax
  HSTRING *v5; // rax
  HSTRING *v6; // rbx
  VARIANTARG pvarg; // [rsp+30h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  ResourceMetadataPropertyId = UIElementSnapshot::_GetResourceMetadataPropertyId();
  UIElementSnapshot::_GetProperty(a1, &pvarg, ResourceMetadataPropertyId);
  *a2 = 0LL;
  if ( pvarg.vt == 8 )
  {
    v5 = HStringFromBSTR(&string, pvarg.bstrVal);
    v6 = v5;
    if ( a2 != v5 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        a2,
        *v5);
      *v6 = 0LL;
    }
    if ( string )
      WindowsDeleteString(string);
  }
  VariantClear(&pvarg);
  return a2;
}
