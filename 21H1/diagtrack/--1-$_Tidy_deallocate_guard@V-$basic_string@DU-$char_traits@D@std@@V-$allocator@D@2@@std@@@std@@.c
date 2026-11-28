/*
 * XREFs of ??1?$_Tidy_deallocate_guard@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@QEAA@XZ @ 0x18024D75C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::String::WStringToString_::_1_::dtor$1 @ 0x1802B44D0 (_Microsoft--Diagnostics--Utils--String--WStringToString_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Tidy_deallocate_guard<std::string>::~_Tidy_deallocate_guard<std::string>(char ***a1)
{
  char **v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::string::_Tidy_deallocate(v1);
}
