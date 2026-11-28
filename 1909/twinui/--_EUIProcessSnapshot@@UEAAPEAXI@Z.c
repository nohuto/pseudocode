/*
 * XREFs of ??_EUIProcessSnapshot@@UEAAPEAXI@Z @ 0x180243D10
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VUIProcessSnapshot@@@std@@EEAAXXZ @ 0x1802441E0 (-_Destroy@-$_Ref_count_obj@VUIProcessSnapshot@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180034928 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_G?$lazy_state@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@@QEAAPEAXI@Z @ 0x180243C3C (--_G-$lazy_state@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@.c)
 */

UIProcessSnapshot *__fastcall UIProcessSnapshot::`vector deleting destructor'(UIProcessSnapshot *this, bool a2)
{
  _RTL_RUN_ONCE *v4; // rcx
  _RTL_RUN_ONCE *v5; // rcx
  HSTRING v6; // rcx
  std::_Ref_count_base *v7; // rcx

  v4 = (_RTL_RUN_ONCE *)*((_QWORD *)this + 8);
  if ( v4 )
    details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(
      v4,
      a2);
  v5 = (_RTL_RUN_ONCE *)*((_QWORD *)this + 7);
  if ( v5 )
    details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(
      v5,
      a2);
  v6 = (HSTRING)*((_QWORD *)this + 6);
  if ( v6 )
    WindowsDeleteString(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v7 )
    std::_Ref_count_base::_Decwref(v7);
  if ( a2 )
    operator delete(this);
  return this;
}
