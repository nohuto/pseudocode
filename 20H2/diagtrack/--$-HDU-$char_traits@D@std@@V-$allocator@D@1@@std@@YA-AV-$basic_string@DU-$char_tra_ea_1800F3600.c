/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x1800F3600
 * Callers:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x1800606EC (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??R_lambda_8efeabe87f16c0d9f8450f16518847a7_@@QEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0_N@Z @ 0x1800F2630 (--R_lambda_8efeabe87f16c0d9f8450f16518847a7_@@QEBAAEAV-$basic_json@Vmap@std@@Vvector@2@V-$basic_.c)
 *     ??R_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@0@Z @ 0x1800F30F4 (--R_lambda_c6a1af237eb6fecb25c2ea9569af18b5_@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 * Callees:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800596B8 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18005FFF4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall std::operator+<char>(const void **Src, _QWORD *a2, _BYTE *a3, __int64 a4)
{
  size_t v7; // rdi
  __int64 v8; // rdx
  size_t v9; // r8

  Src[2] = 0LL;
  Src[3] = (const void *)15;
  *(_BYTE *)Src = 0;
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  std::string::reserve(Src, a2[2] + v8, (__int64)a3, a4);
  v9 = a2[2];
  if ( a2[3] >= 0x10uLL )
    a2 = (_QWORD *)*a2;
  std::string::append(Src, a2, v9);
  do
    ++v7;
  while ( a3[v7] );
  std::string::append(Src, a3, v7);
  return Src;
}
