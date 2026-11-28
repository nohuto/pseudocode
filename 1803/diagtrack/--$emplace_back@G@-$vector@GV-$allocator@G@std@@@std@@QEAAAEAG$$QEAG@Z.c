/*
 * XREFs of ??$emplace_back@G@?$vector@GV?$allocator@G@std@@@std@@QEAAAEAG$$QEAG@Z @ 0x1801EE760
 * Callers:
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@1@Z @ 0x1801EE858 (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@GV-$allocator@G.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Calculate_growth@?$vector@GV?$allocator@G@std@@@std@@AEBA_K_K@Z @ 0x18009D758 (-_Calculate_growth@-$vector@GV-$allocator@G@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z @ 0x18010E3D0 (-_Change_array@-$vector@GV-$allocator@G@std@@@std@@AEAAXQEAG_K1@Z.c)
 */

__int64 __fastcall std::vector<unsigned short>::emplace_back<unsigned short>(const void **a1, _WORD *a2)
{
  char *v4; // rdi
  const void *v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // r15
  char *v8; // rax
  __int64 v9; // rsi
  char *v11; // [rsp+70h] [rbp+18h]

  v4 = (char *)a1[1];
  if ( a1[2] == v4 )
  {
    v6 = (v4 - (_BYTE *)*a1) >> 1;
    if ( v6 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<unsigned short>::_Calculate_growth(a1, v6 + 1);
    v8 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v7, 2uLL);
    v9 = (__int64)v8;
    v11 = v8;
    try
    {
      *(_WORD *)&v8[2 * v6] = *a2;
      memmove(v8, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v11, v7, 2uLL);
      throw;
    }
    std::vector<unsigned short>::_Change_array((__int64)a1, v9, v6 + 1, v7);
    v5 = a1[1];
  }
  else
  {
    *(_WORD *)v4 = *a2;
    a1[1] = (char *)a1[1] + 2;
    v5 = a1[1];
  }
  return (__int64)v5 - 2;
}
