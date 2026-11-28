/*
 * XREFs of ?replace_substring@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV45@1@Z @ 0x1800A18B0
 * Callers:
 *     ?escape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V45@@Z @ 0x18009FD9C (-escape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ?unescape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A1CDC (-unescape@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800A0224 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x1800A172C (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z.c)
 */

size_t __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::replace_substring(
        __int64 *Src,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdi
  size_t v5; // r8
  __int64 *i; // rbp
  char *v7; // r9
  size_t result; // rax
  size_t v9; // rsi

  v4 = a2;
  v5 = 0LL;
  for ( i = Src; ; Src = i )
  {
    result = std::string::find(Src, a2, v5);
    v9 = result;
    if ( result == -1LL )
      break;
    v7 = (char *)a3;
    if ( *(_QWORD *)(a3 + 24) >= 0x10uLL )
      v7 = *(char **)a3;
    std::string::replace(i, result, *(_QWORD *)(v4 + 16), v7, *(_QWORD *)(a3 + 16));
    a2 = v4;
    v5 = v9 + *(_QWORD *)(a3 + 16);
  }
  return result;
}
