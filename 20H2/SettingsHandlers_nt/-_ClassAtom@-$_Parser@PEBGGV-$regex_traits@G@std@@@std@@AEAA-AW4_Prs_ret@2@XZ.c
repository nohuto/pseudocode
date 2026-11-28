/*
 * XREFs of ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800DBFCC
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D8B40 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D5C68 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800DCE14 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800DD090 (-_ClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(
        __int64 a1)
{
  int v1; // eax
  unsigned __int16 *v3; // rcx
  _WORD *v4; // rdx
  int v5; // r8d
  int v6; // r8d
  __int16 v8; // ax
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v10; // rdx
  unsigned __int16 *v11; // rcx
  _WORD *v12; // rdx
  int v13; // r8d
  unsigned __int64 v14; // rsi
  __int64 v15; // rcx
  unsigned __int16 *v16; // rcx
  _WORD *v17; // rdx
  int v18; // r8d
  int v19; // r8d

  v1 = *(_DWORD *)(a1 + 124);
  switch ( v1 )
  {
    case 92:
      v3 = *(unsigned __int16 **)a1;
      if ( v3 != *(unsigned __int16 **)(a1 + 16) )
      {
        if ( *v3 == 92 )
        {
          v4 = v3 + 1;
          if ( v3 + 1 != *(unsigned __int16 **)(a1 + 16) )
          {
            if ( (v5 = *(_DWORD *)(a1 + 128), (v5 & 8) == 0) && (unsigned __int16)(*v4 - 40) <= 1u
              || (v5 & 0x10) == 0 && ((*v4 - 123) & 0xFFFD) == 0 )
            {
              ++v3;
            }
          }
        }
        *(_QWORD *)a1 = v3 + 1;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      v6 = *(_DWORD *)(a1 + 128);
      if ( (v6 & 0x200000) != 0 )
        return std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassEscape(a1);
      if ( (v6 & 0x10000) != 0 )
      {
        v8 = *(_WORD *)(a1 + 120);
        switch ( v8 )
        {
          case 'b':
            *(_DWORD *)(a1 + 116) = 8;
            goto LABEL_29;
          case 'f':
            *(_DWORD *)(a1 + 116) = 12;
            goto LABEL_29;
          case 'n':
            *(_DWORD *)(a1 + 116) = 10;
            goto LABEL_29;
          case 'r':
            *(_DWORD *)(a1 + 116) = 13;
            goto LABEL_29;
          case 't':
            *(_DWORD *)(a1 + 116) = 9;
            goto LABEL_29;
          case 'v':
            *(_DWORD *)(a1 + 116) = 11;
            goto LABEL_29;
        }
      }
      if ( (v6 & 0x8000) != 0 && *(_WORD *)(a1 + 120) == 97 )
      {
        *(_DWORD *)(a1 + 116) = 7;
LABEL_29:
        v9 = *(unsigned __int16 **)a1;
        if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
        {
          if ( *v9 != 92 )
            goto LABEL_71;
          v10 = v9 + 1;
          if ( v9 + 1 == *(unsigned __int16 **)(a1 + 16) )
            goto LABEL_71;
          if ( (v6 & 8) == 0 && (unsigned __int16)(*v10 - 40) <= 1u )
            goto LABEL_70;
          if ( (v6 & 0x10) != 0 )
            goto LABEL_71;
          goto LABEL_69;
        }
        goto LABEL_72;
      }
      *(_DWORD *)(a1 + 116) = 92;
      return 1LL;
    case 91:
      v11 = *(unsigned __int16 **)a1;
      if ( v11 != *(unsigned __int16 **)(a1 + 16) )
      {
        if ( *v11 == 92 )
        {
          v12 = v11 + 1;
          if ( v11 + 1 != *(unsigned __int16 **)(a1 + 16) )
          {
            if ( (v13 = *(_DWORD *)(a1 + 128), (v13 & 8) == 0) && (unsigned __int16)(*v12 - 40) <= 1u
              || (v13 & 0x10) == 0 && ((*v12 - 123) & 0xFFFD) == 0 )
            {
              ++v11;
            }
          }
        }
        *(_QWORD *)a1 = v11 + 1;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      v14 = *(int *)(a1 + 124);
      if ( (unsigned int)v14 > 0x3D || (v15 = 0x2400400000000000LL, !_bittest64(&v15, v14)) )
      {
        *(_DWORD *)(a1 + 116) = 91;
        return 1LL;
      }
      v16 = *(unsigned __int16 **)a1;
      if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
      {
        if ( *v16 == 92 )
        {
          v17 = v16 + 1;
          if ( v16 + 1 != *(unsigned __int16 **)(a1 + 16) )
          {
            if ( (v18 = *(_DWORD *)(a1 + 128), (v18 & 8) == 0) && (unsigned __int16)(*v17 - 40) <= 1u
              || (v18 & 0x10) == 0 && ((*v17 - 123) & 0xFFFD) == 0 )
            {
              ++v16;
            }
          }
        }
        *(_QWORD *)a1 = v16 + 1;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ex_class(
        a1,
        (unsigned int)v14);
      return 2LL;
    case 93:
    case -1:
      return 0LL;
    default:
      *(_DWORD *)(a1 + 116) = *(unsigned __int16 *)(a1 + 120);
      v9 = *(unsigned __int16 **)a1;
      if ( v9 != *(unsigned __int16 **)(a1 + 16) )
      {
        if ( *v9 != 92 )
          goto LABEL_71;
        v10 = v9 + 1;
        if ( v9 + 1 == *(unsigned __int16 **)(a1 + 16) )
          goto LABEL_71;
        v19 = *(_DWORD *)(a1 + 128);
        if ( (v19 & 8) == 0 && (unsigned __int16)(*v10 - 40) <= 1u )
          goto LABEL_70;
        if ( (v19 & 0x10) != 0 )
        {
LABEL_71:
          *(_QWORD *)a1 = v9 + 1;
          goto LABEL_72;
        }
LABEL_69:
        if ( ((*v10 - 123) & 0xFFFD) == 0 )
        {
LABEL_70:
          v9 = v10;
          goto LABEL_71;
        }
        goto LABEL_71;
      }
LABEL_72:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
      return 1LL;
  }
}
