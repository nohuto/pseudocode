/*
 * XREFs of ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800DB884
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D956C (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800DD850 (-_ClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800D6414 (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D6428 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800DB5EC (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x1800DC674 (-_Do_digits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAHHH@Z.c)
 *     ?_IdentityEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800DCA88 (-_IdentityEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(
        __int64 a1)
{
  int v2; // ecx
  __int16 v3; // ax
  unsigned __int16 *v4; // rdx
  _WORD *v5; // r8
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rdx
  _WORD *v8; // r8
  unsigned __int16 v9; // bx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int16 *v12; // rcx
  _WORD *v13; // rdx
  int v14; // r8d
  __int64 v15; // rcx
  unsigned __int16 *v17; // rdx
  _WORD *v18; // r8
  unsigned __int16 *v19; // rdx
  _WORD *v20; // r8

  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 0x10000) != 0 )
  {
    v3 = *(_WORD *)(a1 + 120);
    switch ( v3 )
    {
      case 'b':
        *(_DWORD *)(a1 + 116) = 8;
LABEL_17:
        v4 = *(unsigned __int16 **)a1;
        if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 16) )
        {
LABEL_48:
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
          goto LABEL_49;
        }
        if ( *v4 == 92 )
        {
          v5 = v4 + 1;
          if ( v4 + 1 != *(unsigned __int16 **)(a1 + 16)
            && ((v2 & 8) == 0 && (unsigned __int16)(*v5 - 40) <= 1u || (v2 & 0x10) == 0 && ((*v5 - 123) & 0xFFFD) == 0) )
          {
            ++v4;
          }
        }
        v6 = v4 + 1;
LABEL_47:
        *(_QWORD *)a1 = v6;
        goto LABEL_48;
      case 'f':
        *(_DWORD *)(a1 + 116) = 12;
        goto LABEL_17;
      case 'n':
        *(_DWORD *)(a1 + 116) = 10;
        goto LABEL_17;
      case 'r':
        *(_DWORD *)(a1 + 116) = 13;
        goto LABEL_17;
      case 't':
        *(_DWORD *)(a1 + 116) = 9;
        goto LABEL_17;
      case 'v':
        *(_DWORD *)(a1 + 116) = 11;
        goto LABEL_17;
    }
  }
  if ( (v2 & 0x8000) != 0 && *(_WORD *)(a1 + 120) == 97 )
  {
    *(_DWORD *)(a1 + 116) = 7;
    goto LABEL_17;
  }
  if ( *(_WORD *)(a1 + 120) == 99 )
  {
    if ( (v2 & 0x40000) != 0 )
    {
      v7 = *(unsigned __int16 **)a1;
      if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
      {
        if ( *v7 == 92 )
        {
          v8 = v7 + 1;
          if ( v7 + 1 != *(unsigned __int16 **)(a1 + 16)
            && ((v2 & 8) == 0 && (unsigned __int16)(*v8 - 40) <= 1u || (v2 & 0x10) == 0 && ((*v8 - 123) & 0xFFFD) == 0) )
          {
            ++v7;
          }
        }
        *(_QWORD *)a1 = v7 + 1;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      v9 = *(_WORD *)(a1 + 120);
      v10 = std::_Regex_traits<unsigned short>::_Getctype(*(_QWORD *)(a1 + 104));
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, 259LL, v9) )
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v11, 2u);
      v12 = *(unsigned __int16 **)a1;
      *(_DWORD *)(a1 + 116) = *(_WORD *)(a1 + 120) & 0x1F;
      if ( v12 == *(unsigned __int16 **)(a1 + 16) )
        goto LABEL_48;
      if ( *v12 == 92 )
      {
        v13 = v12 + 1;
        if ( v12 + 1 != *(unsigned __int16 **)(a1 + 16) )
        {
          if ( (v14 = *(_DWORD *)(a1 + 128), (v14 & 8) == 0) && (unsigned __int16)(*v13 - 40) <= 1u
            || (v14 & 0x10) == 0 && ((*v13 - 123) & 0xFFFD) == 0 )
          {
            ++v12;
          }
        }
      }
      v6 = v12 + 1;
      goto LABEL_47;
    }
  }
  else if ( *(_WORD *)(a1 + 120) == 120 )
  {
    if ( (v2 & 0x1000) != 0 )
    {
      v17 = *(unsigned __int16 **)a1;
      if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
      {
        if ( *v17 == 92 )
        {
          v18 = v17 + 1;
          if ( v17 + 1 != *(unsigned __int16 **)(a1 + 16)
            && ((v2 & 8) == 0 && (unsigned __int16)(*v18 - 40) <= 1u || (v2 & 0x10) == 0 && ((*v18 - 123) & 0xFFFD) == 0) )
          {
            ++v17;
          }
        }
        *(_QWORD *)a1 = v17 + 1;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      if ( (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                           a1,
                           16LL,
                           2LL) )
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v15, 2u);
      goto LABEL_49;
    }
  }
  else if ( *(_WORD *)(a1 + 120) == 117 && (v2 & 0x800) != 0 )
  {
    v19 = *(unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
    {
      if ( *v19 == 92 )
      {
        v20 = v19 + 1;
        if ( v19 + 1 != *(unsigned __int16 **)(a1 + 16)
          && ((v2 & 8) == 0 && (unsigned __int16)(*v20 - 40) <= 1u || (v2 & 0x10) == 0 && ((*v20 - 123) & 0xFFFD) == 0) )
        {
          ++v19;
        }
      }
      *(_QWORD *)a1 = v19 + 1;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
    if ( (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                         a1,
                         16LL,
                         4LL) )
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v15, 2u);
    goto LABEL_49;
  }
  if ( (v2 & 0x2000) == 0
    || (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       8LL,
                       3LL) == 3 )
  {
    return std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IdentityEscape(a1);
  }
  if ( !*(_DWORD *)(a1 + 116) )
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v15, 2u);
LABEL_49:
  if ( *(_DWORD *)(a1 + 116) > 0xFFFFu )
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v15, 2u);
  return 1;
}
