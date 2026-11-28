/*
 * XREFs of std::locale::locale_nlohmann::_anonymous_namespace_::DecimalSeparator_ @ 0x1800A1E34
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x1800BC4E4 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800BC4E4.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::locale::locale_nlohmann::_anonymous_namespace_::DecimalSeparator_(
        __int64 a1,
        __int64 a2,
        struct std::locale::facet *a3)
{
  unsigned __int64 v4; // rax

  qword_1803472E0 = (__int64)std::locale::_Locimp::_New_Locimp(*(const struct std::locale::_Locimp **)(a2 + 8));
  if ( a3 )
  {
    v4 = std::locale::id::operator unsigned __int64(std::numpunct<char>::id);
    std::locale::_Locimp::_Addfac((std::locale::_Locimp *)qword_1803472E0, a3, v4);
    *(_DWORD *)(qword_1803472E0 + 32) = 0;
    std::_Yarn<char>::operator=(qword_1803472E0 + 40, "*");
  }
  return &`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump'::`2'::loc;
}
