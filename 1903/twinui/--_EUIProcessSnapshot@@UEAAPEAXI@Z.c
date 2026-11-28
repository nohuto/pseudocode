/*
 * XREFs of ??_EUIProcessSnapshot@@UEAAPEAXI@Z @ 0x180244FD0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VUIProcessSnapshot@@@std@@EEAAXXZ @ 0x180245450 (-_Destroy@-$_Ref_count_obj@VUIProcessSnapshot@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180052D84 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_G?$lazy_state@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@@QEAAPEAXI@Z @ 0x180244EFC (--_G-$lazy_state@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@.c)
 */

UIProcessSnapshot *__fastcall UIProcessSnapshot::`vector deleting destructor'(UIProcessSnapshot *this, char a2)
{
  details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *Myptr; // rcx
  details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > > *v5; // rcx
  HSTRING__ *m_ptr; // rcx
  std::_Ref_count_base *Rep; // rcx

  Myptr = this->m_culture.m_state._Myptr;
  if ( Myptr )
    details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(
      Myptr,
      a2);
  v5 = this->m_fileVersion.m_state._Myptr;
  if ( v5 )
    details::lazy_state<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`scalar deleting destructor'(
      v5,
      a2);
  m_ptr = this->m_fileName.m_ptr;
  if ( m_ptr )
    WindowsDeleteString(m_ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_resourceMapper);
  Rep = this->_Wptr._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decwref(Rep);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
