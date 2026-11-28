/*
 * XREFs of ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1800DBC90
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D9300 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800DB5EC (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x1800DCF3C (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

int __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
        __int64 a1,
        unsigned __int16 a2)
{
  unsigned __int16 v2; // bx
  __int64 v4; // rax
  __int64 v5; // rdi
  _OWORD *v6; // r8
  _OWORD *v7; // rax
  unsigned __int64 v8; // rdx
  int result; // eax

  v2 = a2;
  if ( `std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class'::`2'::_Min > a2
    || a2 >= 0x100u )
  {
    return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
             a1,
             a2);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v4 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 24));
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, v2);
  }
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_OWORD **)(v5 + 40);
  if ( !v6 )
  {
    v7 = operator new(0x20uLL);
    v6 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)(v5 + 40) = v6;
  }
  v8 = (unsigned __int64)v2 >> 3;
  result = *((unsigned __int8 *)v6 + v8) | (1 << (v2 & 7));
  *((_BYTE *)v6 + v8) = result;
  return result;
}
