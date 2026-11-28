/*
 * XREFs of ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180067D2C
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180066FC8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800674DC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180203ED0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18006720C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180067E50 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B7458 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

bool __fastcall std::string::_Grow(_QWORD *a1, unsigned __int64 a2, char a3)
{
  bool v4; // zf
  size_t v6; // r8

  if ( a2 == -1LL )
    std::_Xlength_error("string too long");
  if ( a1[3] < a2 )
  {
    std::string::_Copy(a1);
LABEL_7:
    v4 = a2 == 0;
    return !v4;
  }
  if ( a3 && a2 < 0x10 )
  {
    v6 = a1[2];
    if ( a2 < v6 )
      v6 = a2;
    std::string::_Tidy((void **)a1, 1, v6);
    goto LABEL_7;
  }
  v4 = a2 == 0;
  if ( !a2 )
  {
    a1[2] = 0LL;
    if ( a1[3] >= 0x10uLL )
      a1 = (_QWORD *)*a1;
    *(_BYTE *)a1 = 0;
    goto LABEL_7;
  }
  return !v4;
}
