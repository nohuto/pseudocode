/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x180060000
 * Callers:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x1800674A8 (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     _lambda_b993bcfa8a0345563d8152774a5de9b9_::operator() @ 0x1800902C0 (_lambda_b993bcfa8a0345563d8152774a5de9b9_--operator().c)
 *     _lambda_c6a1af237eb6fecb25c2ea9569af18b5_::operator() @ 0x18009058C (_lambda_c6a1af237eb6fecb25c2ea9569af18b5_--operator().c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003F89C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18005F0D0 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::operator+<char>(char **Src, _QWORD *a2, _BYTE *a3)
{
  _QWORD *v4; // rsi
  unsigned __int64 *v6; // r14
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx

  v4 = a2;
  Src[2] = 0LL;
  Src[3] = (char *)15;
  *(_BYTE *)Src = 0;
  v6 = a2 + 2;
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  std::string::reserve(Src, *v6 + v8);
  if ( v4[3] >= 0x10uLL )
    v4 = (_QWORD *)*v4;
  std::string::append((const void **)Src, v4, *v6);
  do
    ++v7;
  while ( a3[v7] );
  std::string::append((const void **)Src, a3, v7);
  return Src;
}
