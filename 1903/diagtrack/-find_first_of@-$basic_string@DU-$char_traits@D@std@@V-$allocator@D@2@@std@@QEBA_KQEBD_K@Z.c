/*
 * XREFs of ?find_first_of@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KQEBD_K@Z @ 0x1800AB4F8
 * Callers:
 *     ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800AD204 (-split@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     ??$_Traits_find_first_of@U?$char_traits@D@std@@@std@@YA_KQEBD_K101U?$integral_constant@_N$00@0@@Z @ 0x180093640 (--$_Traits_find_first_of@U-$char_traits@D@std@@@std@@YA_KQEBD_K101U-$integral_constant@_N$00@0@@.c)
 */

__int64 __fastcall std::string::find_first_of(__int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // r10

  v3 = -1LL;
  do
    ++v3;
  while ( *(_BYTE *)(a2 + v3) );
  v4 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 0x10 )
    v4 = *a1;
  return std::_Traits_find_first_of<std::char_traits<char>>(v4, a1[2], a3, a2, v3);
}
