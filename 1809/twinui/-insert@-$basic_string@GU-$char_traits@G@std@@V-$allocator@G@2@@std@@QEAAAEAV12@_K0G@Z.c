/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180205C58
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800AB5E0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x180203C24 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x180204648 (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18005CD9C (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009D5BC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18009D5E8 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x180203A90 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 */

void **__fastcall std::wstring::insert(void **a1, unsigned __int64 a2, size_t a3, wchar_t a4)
{
  unsigned __int64 v6; // rcx
  void *v9; // rbp
  void **v10; // rax
  void **v11; // rcx
  unsigned __int64 v12; // r8
  bool v13; // cf
  void **v14; // rax

  v6 = (unsigned __int64)a1[2];
  if ( v6 < a2 )
    std::_Xout_of_range("invalid string position");
  if ( ~v6 <= a3 )
    std::_Xlength_error("string too long");
  if ( a3 )
  {
    v9 = (void *)(v6 + a3);
    if ( std::wstring::_Grow(a1, v6 + a3, 0) )
    {
      if ( (unsigned __int64)a1[3] < 8 )
        v10 = a1;
      else
        v10 = (void **)*a1;
      if ( (unsigned __int64)a1[3] < 8 )
        v11 = a1;
      else
        v11 = (void **)*a1;
      v12 = (unsigned __int64)a1[2] - a2;
      if ( v12 )
        memmove_0((char *)v11 + 2 * a2 + 2 * a3, (char *)v10 + 2 * a2, 2 * v12);
      std::wstring::_Chassign(a1, a2, a3, a4);
      v13 = (unsigned __int64)a1[3] < 8;
      a1[2] = v9;
      if ( v13 )
        v14 = a1;
      else
        v14 = (void **)*a1;
      *((_WORD *)v14 + (_QWORD)v9) = 0;
    }
  }
  return a1;
}
