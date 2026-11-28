/*
 * XREFs of ??_GCKeyboardLayoutData@@QEAAPEAXI@Z @ 0x180121E7C
 * Callers:
 *     _std::shared_ptr_CKeyboardLayoutData_::_Resetp_CKeyboardLayoutData__::_1_::catch$1 @ 0x180121704 (_std--shared_ptr_CKeyboardLayoutData_--_Resetp_CKeyboardLayoutData__--_1_--catch$1.c)
 *     ?_Destroy@?$_Ref_count@VCKeyboardLayoutData@@@std@@EEAAXXZ @ 0x180123D60 (-_Destroy@-$_Ref_count@VCKeyboardLayoutData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x180145E0C (-CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

CKeyboardLayoutData *__fastcall CKeyboardLayoutData::`scalar deleting destructor'(CKeyboardLayoutData *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  operator delete(this);
  return this;
}
