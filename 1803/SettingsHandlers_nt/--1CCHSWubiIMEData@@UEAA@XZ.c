/*
 * XREFs of ??1CCHSWubiIMEData@@UEAA@XZ @ 0x180153D28
 * Callers:
 *     ??_ECCHSWubiIMEData@@UEAAPEAXI@Z @ 0x180154C70 (--_ECCHSWubiIMEData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 */

void __fastcall CCHSWubiIMEData::~CCHSWubiIMEData(CCHSWubiIMEData *this)
{
  *(_QWORD *)this = &CCHSWubiIMEData::`vftable';
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)this + 200);
  *(_QWORD *)this = &CCHSIMEDataBase::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
}
