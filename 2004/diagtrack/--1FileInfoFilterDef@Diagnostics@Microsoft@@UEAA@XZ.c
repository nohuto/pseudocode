/*
 * XREFs of ??1FileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180061ADC
 * Callers:
 *     ??_GPicFileInfoFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180061AA0 (--_GPicFileInfoFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18006046C (--1-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 */

void __fastcall Microsoft::Diagnostics::FileInfoFilterDef::~FileInfoFilterDef(void **this)
{
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>(this + 11);
  std::wstring::_Tidy_deallocate((__int64)(this + 7));
  *this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)(this + 3));
}
