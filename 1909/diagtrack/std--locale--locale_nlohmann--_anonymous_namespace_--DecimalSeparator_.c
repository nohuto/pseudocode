/*
 * XREFs of std::locale::locale_nlohmann::_anonymous_namespace_::DecimalSeparator_ @ 0x180099A14
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x1800B1DEC (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800B1DEC.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::locale::locale_nlohmann::_anonymous_namespace_::DecimalSeparator_(
        __int64 a1,
        __int64 a2,
        struct std::locale::facet *a3)
{
  std::locale::_Locimp *v4; // rdi
  unsigned __int64 v5; // rax

  qword_180386C18 = (__int64)std::locale::_Locimp::_New_Locimp(*(const struct std::locale::_Locimp **)(a2 + 8));
  v4 = (std::locale::_Locimp *)qword_180386C18;
  if ( a3 )
  {
    v5 = std::locale::id::operator unsigned __int64(std::numpunct<char>::id);
    std::locale::_Locimp::_Addfac(v4, a3, v5);
    *(_DWORD *)(qword_180386C18 + 32) = 0;
    std::_Yarn<char>::operator=(qword_180386C18 + 40, "*");
  }
  return &`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump'::`2'::loc;
}
