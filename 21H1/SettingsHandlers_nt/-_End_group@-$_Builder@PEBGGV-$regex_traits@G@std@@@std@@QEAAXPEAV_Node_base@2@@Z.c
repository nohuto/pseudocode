/*
 * XREFs of ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800D4B74
 * Callers:
 *     ?_Compile@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800D3E44 (-_Compile@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D499C (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D7A5C (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(
        __int64 a1,
        __int64 a2)
{
  int v4; // ebx
  int v5; // eax
  _DWORD *v6; // rax
  _DWORD *v7; // rdx
  __int64 result; // rax
  __int64 v9; // rcx

  if ( *(_DWORD *)(a2 + 8) == 8 )
  {
    v4 = 9;
  }
  else
  {
    v4 = 12;
    if ( *(_DWORD *)(a2 + 8) != 10 )
    {
      v5 = 14;
      if ( *(_DWORD *)(a2 + 8) == 11 )
        v5 = 12;
      v4 = v5;
    }
  }
  v6 = operator new(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = v4;
    v6[3] = 0;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &std::_Node_endif::`vftable';
    *((_QWORD *)v6 + 4) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  *((_QWORD *)v7 + 3) = *(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)(result + 16);
  if ( v9 )
  {
    *((_QWORD *)v7 + 2) = v9;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v7;
    result = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(result + 16) = v7;
  *(_QWORD *)(a1 + 8) = v7;
  return result;
}
