/*
 * XREFs of ??1?$lazy@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@@QEAA@XZ @ 0x180243BDC
 * Callers:
 *     _UIProcessSnapshot::UIProcessSnapshot_::_1_::dtor$4 @ 0x180243B03 (_UIProcessSnapshot--UIProcessSnapshot_--_1_--dtor$4.c)
 *     _UIProcessSnapshot::UIProcessSnapshot_::_1_::dtor$5 @ 0x180243B13 (_UIProcessSnapshot--UIProcessSnapshot_--_1_--dtor$5.c)
 *     _UIProcessSnapshot::UIProcessSnapshot_::_1_::dtor$9 @ 0x180243B23 (_UIProcessSnapshot--UIProcessSnapshot_--_1_--dtor$9.c)
 *     _UIProcessSnapshot::UIProcessSnapshot_::_1_::dtor$13 @ 0x180243B61 (_UIProcessSnapshot--UIProcessSnapshot_--_1_--dtor$13.c)
 * Callees:
 *     ??_G?$lazy_state@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@@QEAAPEAXI@Z @ 0x180243C3C (--_G-$lazy_state@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@.c)
 */

__int64 __fastcall lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::~lazy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(v1);
  return result;
}
