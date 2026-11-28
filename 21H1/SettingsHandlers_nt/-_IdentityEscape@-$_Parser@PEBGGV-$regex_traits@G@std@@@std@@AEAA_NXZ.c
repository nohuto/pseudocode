/*
 * XREFs of ?_IdentityEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800DADE8
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D9BE4 (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D4788 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800D994C (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IdentityEscape(
        __int64 a1)
{
  unsigned __int16 v2; // bx
  __int64 v3; // rax
  unsigned __int64 v4; // rcx
  int v5; // edx
  __int64 v6; // r8
  unsigned __int64 v7; // r8
  __int16 v8; // ax
  int v9; // eax
  unsigned __int16 *v10; // rcx
  _WORD *v11; // rdx
  int v12; // r8d

  if ( (*(_DWORD *)(a1 + 128) & 0x400000) == 0
    || (v2 = *(_WORD *)(a1 + 120),
        v3 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 104)),
        (*(unsigned __int8 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 263LL, v2))
    || (LOWORD(v4) = *(_WORD *)(a1 + 120), (_WORD)v4 == 95) )
  {
    v5 = *(_DWORD *)(a1 + 128);
    if ( (v5 & 0x400000) != 0
      || ((LODWORD(v4) = *(unsigned __int16 *)(a1 + 120), (unsigned __int16)(v4 - 36) > 0x3Au)
       || (v6 = 0x580000000000441LL, !_bittest64(&v6, (unsigned int)(v4 - 36))))
      && (_WORD)v4 != 124 )
    {
      if ( (v5 & 0x800000) == 0
        || ((v4 = *(unsigned __int16 *)(a1 + 120), (unsigned int)v4 > 0x3F)
         || (v7 = 0x80000B0000000000uLL, !_bittest64((const __int64 *)&v7, v4)))
        && (_DWORD)v4 != 123
        && (_DWORD)v4 != 125 )
      {
        if ( (v5 & 0x1000000) == 0 )
          return 0;
        v8 = *(_WORD *)(a1 + 120);
        LOWORD(v4) = v8;
        if ( v8 != 34 && v8 != 47 )
          return 0;
      }
    }
  }
  v9 = (unsigned __int16)v4;
  v10 = *(unsigned __int16 **)a1;
  *(_DWORD *)(a1 + 116) = v9;
  if ( v10 != *(unsigned __int16 **)(a1 + 16) )
  {
    if ( *v10 == 92 )
    {
      v11 = v10 + 1;
      if ( v10 + 1 != *(unsigned __int16 **)(a1 + 16) )
      {
        if ( (v12 = *(_DWORD *)(a1 + 128), (v12 & 8) == 0) && (unsigned __int16)(*v11 - 40) <= 1u
          || (v12 & 0x10) == 0 && ((*v11 - 123) & 0xFFFD) == 0 )
        {
          ++v10;
        }
      }
    }
    *(_QWORD *)a1 = v10 + 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
  return 1;
}
