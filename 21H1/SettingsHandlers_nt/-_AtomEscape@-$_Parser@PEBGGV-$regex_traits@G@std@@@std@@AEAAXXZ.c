/*
 * XREFs of ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D78CC
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D667C (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800D4774 (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800D7F78 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1800D9ABC (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D9BE4 (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x1800DA9D4 (-_Do_digits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAHHH@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(
        __int64 a1)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rdx
  _DWORD *v6; // rdx
  _DWORD *v7; // rax
  _DWORD *v8; // rdx
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx

  if ( (*(_DWORD *)(a1 + 128) & 0x100) == 0
    || (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       10LL,
                       0x7FFFFFFFLL) == 0x7FFFFFFF )
  {
    if ( (unsigned __int8)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(a1) )
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               *(unsigned __int16 *)(a1 + 116));
    if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0
      || (result = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClassEscape(
                     a1,
                     1LL),
          !(_BYTE)result) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v11, 2u);
    }
  }
  else
  {
    v3 = *(int *)(a1 + 116);
    v4 = *(_DWORD *)(a1 + 128);
    if ( !(_DWORD)v3 )
    {
      if ( (v4 & 0x100000) == 0 )
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v2, 2u);
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               *(unsigned __int16 *)(a1 + 116));
    }
    if ( (v4 & 0x200) != 0 && (int)v3 > 9
      || *(_DWORD *)(a1 + 24) < (int)v3
      || ((v5 = *(_QWORD *)(a1 + 32), (v3 & 0x80000000) == 0LL)
        ? (v6 = (_DWORD *)(v5 + 4 * (v3 >> 5)))
        : (v6 = (_DWORD *)(v5 - (4 * (~v3 >> 5) + 4))),
          v2 = v3 & 0x1F,
          ((1 << (v3 & 0x1F)) & *v6) == 0) )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v2, 3u);
    }
    v7 = operator new(0x28uLL);
    v8 = v7;
    if ( v7 )
    {
      v7[3] = 0;
      *((_QWORD *)v7 + 2) = 0LL;
      *((_QWORD *)v7 + 3) = 0LL;
      v7[2] = 15;
      *(_QWORD *)v7 = &std::_Node_endif::`vftable';
      v7[8] = v3;
    }
    else
    {
      v8 = 0LL;
    }
    *((_QWORD *)v8 + 3) = *(_QWORD *)(a1 + 72);
    result = *(_QWORD *)(a1 + 72);
    v10 = *(_QWORD *)(result + 16);
    if ( v10 )
    {
      *((_QWORD *)v8 + 2) = v10;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) + 24LL) = v8;
      result = *(_QWORD *)(a1 + 72);
    }
    *(_QWORD *)(result + 16) = v8;
    *(_QWORD *)(a1 + 72) = v8;
  }
  return result;
}
