/*
 * XREFs of ??1CCHSPinyinIMEData@@UEAA@XZ @ 0x180162AEC
 * Callers:
 *     ??_ECCHSPinyinIMEData@@UEAAPEAXI@Z @ 0x180163F10 (--_ECCHSPinyinIMEData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014F4C (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800191C4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CCHSPinyinIMEData::~CCHSPinyinIMEData(void **this)
{
  *this = &CCHSPinyinIMEData::`vftable';
  `eh vector destructor iterator'(this + 53, 0x20uLL, 20, (void (*)(void *))std::wstring::~wstring);
  std::wstring::_Tidy(this + 47, 1, 0LL);
  std::wstring::_Tidy(this + 39, 1, 0LL);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)(this + 35));
  *this = &CCHSIMEDataBase::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 7));
}
