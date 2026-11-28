/*
 * XREFs of ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180026BF0
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180026D60 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180026E40 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800F07C4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180026A60 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180026D00 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

bool __fastcall std::string::_Grow(const void **a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rax
  unsigned __int64 v6; // r8

  v3 = a2;
  if ( a2 == -1LL )
    std::_Xlength_error("string too long");
  v4 = (unsigned __int64)a1[3];
  if ( v4 < a2 )
  {
    std::string::_Copy(a1, a2, (size_t)a1[2]);
  }
  else
  {
    if ( !a3 || a2 >= 0x10 )
    {
      if ( !a2 )
      {
        a1[2] = 0LL;
        if ( v4 >= 0x10 )
          a1 = (const void **)*a1;
        *(_BYTE *)a1 = 0;
        return 0;
      }
      return 1;
    }
    v6 = (unsigned __int64)a1[2];
    LOBYTE(a2) = 1;
    if ( v3 < v6 )
      v6 = v3;
    std::string::_Tidy(a1, a2, v6);
  }
  return v3 != 0;
}
