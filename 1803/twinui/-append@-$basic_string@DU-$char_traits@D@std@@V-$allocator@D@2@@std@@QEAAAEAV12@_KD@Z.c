/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800F07C4
 * Callers:
 *     ?_HSTRINGToUTF8@CBrokeredLauncher@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x1801A1B2C (-_HSTRINGToUTF8@CBrokeredLauncher@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180026BF0 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Chassign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0D@Z @ 0x1800EB3C4 (-_Chassign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0D@Z.c)
 */

const void **__fastcall std::string::append(const void **a1, size_t a2, char a3)
{
  signed __int64 v5; // rcx
  __int64 v7; // rsi
  bool v8; // cf
  __int64 *v9; // rax

  v5 = (signed __int64)a1[2];
  if ( ~v5 <= a2 )
    std::_Xlength_error("string too long");
  if ( a2 )
  {
    v7 = v5 + a2;
    if ( std::string::_Grow(a1, v5 + a2, 0) )
    {
      std::string::_Chassign(a1, (void *)a1[2], a2, a3);
      v8 = (unsigned __int64)a1[3] < 0x10;
      a1[2] = (const void *)v7;
      if ( v8 )
        v9 = (__int64 *)a1;
      else
        v9 = (__int64 *)*a1;
      *((_BYTE *)v9 + v7) = 0;
    }
  }
  return a1;
}
