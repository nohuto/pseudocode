/*
 * XREFs of ?_Add_rep@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXHH_N@Z @ 0x1801351AC
 * Callers:
 *     ?_Quantifier@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180137C6C (-_Quantifier@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801D16E4 (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x180134C60 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Link_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1801D166C (-_Link_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
        _QWORD *a1,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  __int64 v4; // rax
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
  _DWORD *v21; // [rsp+50h] [rbp+8h]
  _DWORD *v22; // [rsp+50h] [rbp+8h]

  v4 = a1[1];
  v9 = v4;
  if ( *(_DWORD *)(v4 + 8) == 6 && *(_DWORD *)(v4 + 36) != 1 )
  {
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
      (__int64)a1,
      *(_WORD *)(*(_QWORD *)(v4 + 40) + 2LL * (unsigned int)--*(_DWORD *)(v4 + 36)));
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
    v22 = operator new(0x38uLL);
    v19 = *(_DWORD *)(*a1 + 36LL);
    *(_DWORD *)(*a1 + 36LL) = v19 + 1;
    v22[13] = -1;
    v22[2] = 18;
    *((_QWORD *)v22 + 2) = 0LL;
    *((_QWORD *)v22 + 3) = 0LL;
    v22[8] = a2;
    v22[3] = 2 * a4;
    *(_QWORD *)v22 = &std::_Node_rep::`vftable';
    v22[9] = a3;
    *((_QWORD *)v22 + 5) = v18;
    v22[12] = v19;
    v18[4] = v22;
    std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Link_node(
      a1,
      v18);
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
    *(_QWORD *)v13 = &std::_Node_base::`vftable';
    v13[2] = 8;
    v21 = operator new(0x28uLL);
    v21[3] = 0;
    *(_QWORD *)v21 = &std::_Node_end_group::`vftable';
    v21[2] = 9;
    *((_QWORD *)v21 + 4) = v13;
    *((_QWORD *)v12 + 2) = v13;
    *((_QWORD *)v13 + 3) = v12;
    *((_QWORD *)v13 + 2) = v21;
    *((_QWORD *)v21 + 3) = v13;
    *((_QWORD *)v21 + 2) = v10;
    *((_QWORD *)v11 + 5) = v12;
    std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Link_node(
      a1,
      v10);
    *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v11;
    result = *(_QWORD *)(v9 + 24);
    *((_QWORD *)v11 + 3) = result;
    *(_QWORD *)(v9 + 24) = v11;
    *((_QWORD *)v11 + 2) = v9;
    if ( !a4 )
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
