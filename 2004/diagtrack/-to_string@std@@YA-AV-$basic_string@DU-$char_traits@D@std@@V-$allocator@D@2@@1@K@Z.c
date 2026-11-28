/*
 * XREFs of ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@K@Z @ 0x180104AE0
 * Callers:
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x180104E70 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 * Callees:
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x180104B54 (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18010C3C0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::to_string(_QWORD *a1)
{
  __int64 v2; // rax
  _BYTE v4[3]; // [rsp+3Dh] [rbp-1Bh] BYREF

  v2 = std::_UIntegral_to_buff<char,unsigned int>(v4);
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  if ( (_BYTE *)v2 != v4 )
    std::string::assign(a1, (void *)v2, (size_t)&v4[-v2]);
  return a1;
}
