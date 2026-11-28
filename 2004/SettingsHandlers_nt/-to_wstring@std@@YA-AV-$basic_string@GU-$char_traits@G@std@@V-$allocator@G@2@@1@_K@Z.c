/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18004C94C
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18002093C (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002FCC4 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

void **__fastcall std::to_wstring(void **a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  wchar_t Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  swprintf_s(Buffer, 0x40uLL, L"%I64u", a2, a1);
  v3 = 0LL;
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  if ( Buffer[0] )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Buffer[v4] );
    v3 = v4;
  }
  std::wstring::assign(a1, (char *)Buffer, v3);
  return a1;
}
