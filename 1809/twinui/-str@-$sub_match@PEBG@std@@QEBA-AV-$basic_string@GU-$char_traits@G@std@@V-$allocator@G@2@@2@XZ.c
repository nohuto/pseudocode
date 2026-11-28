/*
 * XREFs of ?str@?$sub_match@PEBG@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180400D90
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@PEBG@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$sub_match@PEBG@0@@Z @ 0x1803F7CE0 (--$-6GU-$char_traits@G@std@@PEBG@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@AEB.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18005CD00 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18012A7F8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::sub_match<unsigned short const *>::str(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  int v4; // edi
  int v5; // esi
  void *v7[4]; // [rsp+20h] [rbp-68h] BYREF
  void *v8[4]; // [rsp+40h] [rbp-48h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    v3 = *(_QWORD *)(a1 + 8);
    v7[3] = (void *)7;
    v7[2] = 0LL;
    LOWORD(v7[0]) = 0;
    if ( *(_QWORD *)a1 != v3 )
      std::wstring::assign(v7, *(void **)a1, (void *)((v3 - *(_QWORD *)a1) >> 1));
    v4 = 1;
    v5 = 0;
  }
  else
  {
    v8[3] = (void *)7;
    v8[2] = 0LL;
    v4 = 0;
    LOWORD(v8[0]) = 0;
    v5 = 2;
  }
  std::wstring::wstring(a2);
  if ( v5 )
    std::wstring::_Tidy(v8, 1, 0LL);
  if ( v4 )
    std::wstring::_Tidy(v7, 1, 0LL);
  return a2;
}
