/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x180015E60
 * Callers:
 *     ??R_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@0@Z @ 0x180013D34 (--R_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 *     ??R_lambda_8efeabe87f16c0d9f8450f16518847a7_@@QEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0_N@Z @ 0x180014EE4 (--R_lambda_8efeabe87f16c0d9f8450f16518847a7_@@QEBAAEAV-$basic_json@Vmap@std@@Vvector@2@V-$basic_.c)
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x18001DF9C (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180016978 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18001D8A4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::operator+<char>(_QWORD *Src, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdx

  Src[2] = 0LL;
  Src[3] = 15LL;
  *(_BYTE *)Src = 0;
  v5 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_BYTE *)(v6 + a3) );
  std::string::reserve(Src);
  std::string::append(Src);
  do
    ++v5;
  while ( *(_BYTE *)(v5 + a3) );
  std::string::append(Src);
  return Src;
}
