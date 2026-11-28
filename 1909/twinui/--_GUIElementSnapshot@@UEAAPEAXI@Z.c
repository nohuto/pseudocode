/*
 * XREFs of ??_GUIElementSnapshot@@UEAAPEAXI@Z @ 0x180245610
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VUIElementSnapshot@@@std@@EEAAXXZ @ 0x180245F90 (-_Destroy@-$_Ref_count_obj@VUIElementSnapshot@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180034928 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

UIElementSnapshot *__fastcall UIElementSnapshot::`scalar deleting destructor'(UIElementSnapshot *this, char a2)
{
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx

  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 5);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v5 )
    std::_Ref_count_base::_Decwref(v5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
