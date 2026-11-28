/*
 * XREFs of ??_GRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180169660
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@2@V32@0@Z @ 0x180050688 (-erase@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

__int64 **__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::`scalar deleting destructor'(
        __int64 **this,
        char a2)
{
  void **v2; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (void **)(this + 18);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::erase(
    this + 18,
    &v6,
    *this[18],
    this[18]);
  std::_Deallocate<16,0>(*v2, (const struct std::nothrow_t *)0x40);
  std::wstring::_Tidy_deallocate((__int64)(this + 12));
  std::wstring::_Tidy_deallocate((__int64)(this + 8));
  *this = (__int64 *)&Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)(this + 3));
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
