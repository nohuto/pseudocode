/*
 * XREFs of ??_GUIElementSnapshot@@UEAAPEAXI@Z @ 0x180246880
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VUIElementSnapshot@@@std@@EEAAXXZ @ 0x180247200 (-_Destroy@-$_Ref_count_obj@VUIElementSnapshot@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180052D84 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

UIElementSnapshot *__fastcall UIElementSnapshot::`scalar deleting destructor'(UIElementSnapshot *this, char a2)
{
  std::_Ref_count_base *Rep; // rcx
  std::_Ref_count_base *v5; // rcx

  Rep = this->m_parentSnapshot._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_automationElement);
  v5 = this->_Wptr._Rep;
  if ( v5 )
    std::_Ref_count_base::_Decwref(v5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
