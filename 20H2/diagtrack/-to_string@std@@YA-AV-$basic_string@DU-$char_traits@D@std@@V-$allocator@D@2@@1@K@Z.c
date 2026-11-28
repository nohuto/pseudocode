/*
 * XREFs of ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@K@Z @ 0x18014B1B0
 * Callers:
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x18009E0CC (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F0D50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x18014B224 (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

char **__fastcall std::to_string(char **a1)
{
  __int64 v2; // rax
  _BYTE v4[3]; // [rsp+3Dh] [rbp-1Bh] BYREF

  v2 = std::_UIntegral_to_buff<char,unsigned int>(v4);
  a1[2] = 0LL;
  a1[3] = (char *)15;
  *(_BYTE *)a1 = 0;
  if ( (_BYTE *)v2 != v4 )
    std::string::assign(a1, (void *)v2, (size_t)&v4[-v2]);
  return a1;
}
