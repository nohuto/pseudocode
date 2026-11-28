/*
 * XREFs of ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x180103A6C
 * Callers:
 *     ?_Quantifier@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x18010354C (-_Quantifier@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x18010390C (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Link_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180103A2C (-_Link_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_rep(
        _QWORD *a1,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  __int64 v4; // rax
  int v6; // r12d
  __int64 v9; // rsi
  _QWORD *v10; // rdi
  _DWORD *v11; // rbp
  _DWORD *v12; // r15
  _DWORD *v13; // rbx
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  int v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rcx
  _DWORD *v22; // [rsp+50h] [rbp+8h]
  _DWORD *v23; // [rsp+50h] [rbp+8h]

  v4 = a1[1];
  v6 = a4;
  v9 = v4;
  if ( *(_DWORD *)(v4 + 8) == 6 && *(_DWORD *)(v4 + 36) != 1 )
  {
    v21 = *(_QWORD *)(v4 + 40);
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(
      (__int64)a1,
      *(_WORD *)(v21 + 2LL * (unsigned int)--*(_DWORD *)(v4 + 36)));
    v9 = a1[1];
  }
  if ( *(_DWORD *)(v9 + 8) == 9 || *(_DWORD *)(v9 + 8) == 14 )
    v9 = *(_QWORD *)(v9 + 32);
  if ( a2 || a3 != 1 )
  {
    v18 = operator new(0x28uLL);
    v18[1] = 19LL;
    v18[2] = 0LL;
    v18[3] = 0LL;
    *v18 = &std::_Node_capture::`vftable';
    v18[4] = 0LL;
    v23 = operator new(0x38uLL);
    v19 = *(_DWORD *)(*a1 + 36LL);
    *(_DWORD *)(*a1 + 36LL) = v19 + 1;
    v23[13] = -1;
    v23[3] = 2 * v6;
    v23[2] = 18;
    *((_QWORD *)v23 + 2) = 0LL;
    *((_QWORD *)v23 + 3) = 0LL;
    *(_QWORD *)v23 = &std::_Node_rep::`vftable';
    v23[8] = a2;
    v23[9] = a3;
    *((_QWORD *)v23 + 5) = v18;
    v23[12] = v19;
    v18[4] = v23;
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node((__int64)a1, (__int64)v18);
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v20;
    result = *(_QWORD *)(v9 + 24);
    *(_QWORD *)(v20 + 24) = result;
    *(_QWORD *)(v9 + 24) = v20;
    *(_QWORD *)(v20 + 16) = v9;
  }
  else
  {
    v10 = operator new(0x20uLL);
    v10[2] = 0LL;
    v10[3] = 0LL;
    v10[1] = 17LL;
    *v10 = &std::_Node_endif::`vftable';
    v11 = operator new(0x30uLL);
    v11[2] = 16;
    v11[3] = 0;
    *((_QWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 5) = 0LL;
    *(_QWORD *)v11 = &std::_Node_if::`vftable';
    *((_QWORD *)v11 + 4) = v10;
    v12 = operator new(0x30uLL);
    v12[3] = 0;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 0LL;
    *((_QWORD *)v12 + 5) = 0LL;
    v12[2] = 16;
    *(_QWORD *)v12 = &std::_Node_if::`vftable';
    *((_QWORD *)v12 + 4) = v10;
    v13 = operator new(0x20uLL);
    v13[3] = 0;
    *((_QWORD *)v13 + 2) = 0LL;
    *((_QWORD *)v13 + 3) = 0LL;
    *(_QWORD *)v13 = &std::_Node_endif::`vftable';
    v13[2] = 8;
    v22 = operator new(0x28uLL);
    v22[3] = 0;
    *(_QWORD *)v22 = &std::_Node_capture::`vftable';
    v22[2] = 9;
    *((_QWORD *)v22 + 4) = v13;
    *((_QWORD *)v12 + 2) = v13;
    *((_QWORD *)v13 + 3) = v12;
    *((_QWORD *)v13 + 2) = v22;
    *((_QWORD *)v22 + 3) = v13;
    *((_QWORD *)v22 + 2) = v10;
    *((_QWORD *)v11 + 5) = v12;
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node((__int64)a1, (__int64)v10);
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v11;
    result = *(_QWORD *)(v9 + 24);
    *((_QWORD *)v11 + 3) = result;
    *(_QWORD *)(v9 + 24) = v11;
    *((_QWORD *)v11 + 2) = v9;
    if ( !(_BYTE)v6 )
    {
      v15 = *((_QWORD *)v12 + 2);
      v16 = *(_QWORD *)(v9 + 24);
      *(_QWORD *)(v9 + 24) = *(_QWORD *)(v15 + 24);
      *(_QWORD *)(v15 + 24) = v16;
      result = *((_QWORD *)v12 + 2);
      v17 = *((_QWORD *)v11 + 2);
      *((_QWORD *)v11 + 2) = result;
      *((_QWORD *)v12 + 2) = v17;
    }
  }
  return result;
}
