/*
 * XREFs of ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180400968
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1803FF038 (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180038B94 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180038D3C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1801352D8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::locale::name(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  char v4; // bl
  _BYTE *v5; // rdx
  char v6; // bl
  void *v8[4]; // [rsp+30h] [rbp-58h] BYREF
  void *v9[4]; // [rsp+50h] [rbp-38h] BYREF

  v3 = *a1;
  if ( *a1 )
  {
    v5 = *(_BYTE **)(v3 + 40);
    if ( !v5 )
      v5 = (_BYTE *)(v3 + 48);
    std::string::string(v9, v5);
    v4 = 2;
  }
  else
  {
    v8[3] = (void *)15;
    v8[2] = 0LL;
    LOBYTE(v8[0]) = 0;
    v4 = 1;
  }
  std::string::string(a2);
  v6 = v4 | 4;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    std::string::_Tidy(v9, 1, 0LL);
  }
  if ( (v6 & 1) != 0 )
    std::string::_Tidy(v8, 1, 0LL);
  return a2;
}
