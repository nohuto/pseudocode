/*
 * XREFs of ?_Begin_if@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1800D7FB4
 * Callers:
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D5E7C (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 */

_DWORD *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_if(
        __int64 a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rax
  __int64 v9; // rdx

  v4 = operator new(0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[3] = 0;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    v4[2] = 17;
    *(_QWORD *)v4 = &std::_Node_endif::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  *((_QWORD *)v5 + 3) = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(v6 + 16);
  if ( v7 )
  {
    *((_QWORD *)v5 + 2) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v5;
    v6 = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(v6 + 16) = v5;
  *(_QWORD *)(a1 + 8) = v5;
  v8 = operator new(0x30uLL);
  if ( v8 )
  {
    v8[3] = 0;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *(_QWORD *)v8 = &std::_Node_if::`vftable';
    v8[2] = 16;
    *((_QWORD *)v8 + 4) = v5;
  }
  v9 = *(_QWORD *)(a2 + 16);
  *((_QWORD *)v8 + 3) = *(_QWORD *)(v9 + 24);
  *(_QWORD *)(*(_QWORD *)(v9 + 24) + 16LL) = v8;
  *((_QWORD *)v8 + 2) = v9;
  *(_QWORD *)(v9 + 24) = v8;
  return v5;
}
