/*
 * XREFs of ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x1800DB580
 * Callers:
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D91BC (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800D9458 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
        _QWORD *a1,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  __int64 v4; // r10
  int v6; // ebp
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // eax
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // r9
  int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 result; // rax

  v4 = a1[1];
  v6 = a4;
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
    *((_DWORD *)v12 + 3) = 0;
    v12[2] = 0LL;
    v12[3] = 0LL;
    v12[4] = 0LL;
    *((_DWORD *)v12 + 2) = 19;
    *v12 = &std::_Node_endif::`vftable';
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
    *((_DWORD *)v14 + 13) = -1;
    *((_DWORD *)v14 + 3) = 2 * v6;
    *((_DWORD *)v14 + 2) = 18;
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
  v13[4] = v15;
  v13[3] = a1[1];
  v17 = a1[1];
  v18 = *(_QWORD *)(v17 + 16);
  if ( v18 )
  {
    v13[2] = v18;
    *(_QWORD *)(*(_QWORD *)(a1[1] + 16LL) + 24LL) = v13;
    v17 = a1[1];
  }
  *(_QWORD *)(v17 + 16) = v13;
  a1[1] = v13;
  if ( *(_DWORD *)(v9 + 8) == 9 || *(_DWORD *)(v9 + 8) == 14 )
    v9 = *(_QWORD *)(v9 + 32);
  *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v15;
  result = *(_QWORD *)(v9 + 24);
  v15[3] = result;
  *(_QWORD *)(v9 + 24) = v15;
  v15[2] = v9;
  return result;
}
