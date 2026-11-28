/*
 * XREFs of ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1800D9ABC
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D78CC (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800DBBB0 (-_ClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D4788 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800D994C (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ?_Add_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXXZ @ 0x1800D9F54 (-_Add_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXXZ.c)
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF@Z @ 0x1800DB10C (-_Add_named_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXF@Z.c)
 *     ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x1800DB368 (--$lookup_classname@PEBG@-$_Regex_traits@G@std@@QEBAFPEBG0_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClassEscape(
        unsigned __int16 **a1,
        char a2)
{
  __int64 v4; // r9
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // bx
  __int64 v7; // rax
  unsigned __int16 *v8; // rcx
  _WORD *v9; // rdx
  int v10; // r8d

  if ( *a1 == a1[2] )
    return 0;
  v4 = *((_DWORD *)a1 + 28) >> 8;
  LOBYTE(v4) = BYTE1(*((_DWORD *)a1 + 28)) & 1;
  v5 = std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(a1[13], *a1, *a1 + 1, v4);
  if ( !v5 )
    return 0;
  if ( a2 )
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_class(a1 + 8);
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_named_class(a1 + 8, v5);
  v6 = *((_WORD *)a1 + 60);
  v7 = std::_Regex_traits<unsigned short>::_Getctype((__int64)a1[13]);
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, 1LL, v6) )
    *((_DWORD *)a1[9] + 3) ^= 1u;
  v8 = *a1;
  if ( *a1 != a1[2] )
  {
    if ( *v8 == 92 )
    {
      v9 = v8 + 1;
      if ( v8 + 1 != a1[2] )
      {
        if ( (v10 = *((_DWORD *)a1 + 32), (v10 & 8) == 0) && (unsigned __int16)(*v9 - 40) <= 1u
          || (v10 & 0x10) == 0 && ((*v9 - 123) & 0xFFFD) == 0 )
        {
          ++v8;
        }
      }
    }
    *a1 = v8 + 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(a1);
  return 1;
}
