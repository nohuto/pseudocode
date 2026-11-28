/*
 * XREFs of ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x18016518C
 * Callers:
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180167D84 (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x180164BE8 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180167698 (-_Link_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
        _QWORD *a1,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  __int64 v4; // rax
  __int64 v9; // rdi
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // r9
  int v14; // r8d
  __int64 v15; // r9
  __int64 result; // rax

  v4 = a1[1];
  v9 = v4;
  if ( *(_DWORD *)(v4 + 8) == 6 && *(_DWORD *)(v4 + 36) != 1 )
  {
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
      (__int64)a1,
      *(_WORD *)(*(_QWORD *)(v4 + 40) + 2LL * (unsigned int)--*(_DWORD *)(v4 + 36)));
    v9 = a1[1];
  }
  v10 = operator new(0x28uLL);
  v11 = v10;
  if ( v10 )
  {
    v10[3] = 0;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    v10[2] = 19;
    *(_QWORD *)v10 = &std::_Node_endif::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  v12 = operator new(0x38uLL);
  v13 = v12;
  if ( v12 )
  {
    v14 = *(_DWORD *)(*a1 + 36LL);
    *(_DWORD *)(*a1 + 36LL) = v14 + 1;
    v12[2] = 0LL;
    v12[3] = 0LL;
    *((_DWORD *)v12 + 2) = 18;
    *((_DWORD *)v12 + 13) = -1;
    *((_DWORD *)v12 + 3) = 2 * a4;
    *v12 = &std::_Node_endif::`vftable';
    *((_DWORD *)v12 + 8) = a2;
    *((_DWORD *)v12 + 9) = a3;
    v12[5] = v11;
    *((_DWORD *)v12 + 12) = v14;
  }
  else
  {
    v13 = 0LL;
  }
  *((_QWORD *)v11 + 4) = v13;
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, v11);
  if ( *(_DWORD *)(v9 + 8) == 9 || *(_DWORD *)(v9 + 8) == 14 )
    v9 = *(_QWORD *)(v9 + 32);
  *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v15;
  result = *(_QWORD *)(v9 + 24);
  *(_QWORD *)(v15 + 24) = result;
  *(_QWORD *)(v9 + 24) = v15;
  *(_QWORD *)(v15 + 16) = v9;
  return result;
}
