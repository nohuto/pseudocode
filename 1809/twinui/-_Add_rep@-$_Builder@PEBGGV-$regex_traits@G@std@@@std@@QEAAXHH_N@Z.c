/*
 * XREFs of ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x1803FD558
 * Callers:
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180400104 (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1803FCFC8 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1803FFA4C (-_Link_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
        _QWORD *a1,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  __int64 v4; // r10
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // eax
  _DWORD *v12; // rax
  _DWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // r9
  int v16; // r8d
  __int64 v17; // r9
  __int64 result; // rax

  v4 = a1[1];
  v9 = v4;
  if ( *(_DWORD *)(v4 + 8) == 6 )
  {
    v10 = *(_DWORD *)(v4 + 36);
    if ( v10 != 1 )
    {
      v11 = v10 - 1;
      *(_DWORD *)(v4 + 36) = v11;
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
        (__int64)a1,
        *(_WORD *)(*(_QWORD *)(v4 + 40) + 2LL * v11));
      v9 = a1[1];
    }
  }
  v12 = operator new(0x28uLL);
  v13 = v12;
  if ( v12 )
  {
    v12[3] = 0;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 0LL;
    *((_QWORD *)v12 + 4) = 0LL;
    v12[2] = 19;
    *(_QWORD *)v12 = &std::_Node_endif::`vftable';
  }
  else
  {
    v13 = 0LL;
  }
  v14 = operator new(0x38uLL);
  v15 = v14;
  if ( v14 )
  {
    v16 = *(_DWORD *)(*a1 + 36LL);
    *(_DWORD *)(*a1 + 36LL) = v16 + 1;
    v14[2] = 0LL;
    v14[3] = 0LL;
    *((_DWORD *)v14 + 2) = 18;
    *((_DWORD *)v14 + 13) = -1;
    *((_DWORD *)v14 + 3) = 2 * a4;
    *v14 = &std::_Node_endif::`vftable';
    *((_DWORD *)v14 + 8) = a2;
    *((_DWORD *)v14 + 9) = a3;
    v14[5] = v13;
    *((_DWORD *)v14 + 12) = v16;
  }
  else
  {
    v15 = 0LL;
  }
  *((_QWORD *)v13 + 4) = v15;
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, v13);
  if ( *(_DWORD *)(v9 + 8) == 9 || *(_DWORD *)(v9 + 8) == 14 )
    v9 = *(_QWORD *)(v9 + 32);
  *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v17;
  result = *(_QWORD *)(v9 + 24);
  *(_QWORD *)(v17 + 24) = result;
  *(_QWORD *)(v9 + 24) = v17;
  *(_QWORD *)(v17 + 16) = v9;
  return result;
}
