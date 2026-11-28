/*
 * XREFs of ?_Add_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXXZ @ 0x1800D9F54
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D7660 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1800D9ABC (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_class(
        __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdx
  __int64 result; // rax
  __int64 v5; // rcx

  v2 = operator new(0x50uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 7LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    *v2 = &std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::`vftable';
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
    v2[7] = 0LL;
    *((_WORD *)v2 + 32) = 0;
    v2[9] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v3[3] = *(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(result + 16);
  if ( v5 )
  {
    v3[2] = v5;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v3;
    result = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(result + 16) = v3;
  *(_QWORD *)(a1 + 8) = v3;
  return result;
}
