/*
 * XREFs of ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x1800DA9D4
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D78CC (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D7CDC (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D9BE4 (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800DBBB0 (-_ClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D4788 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  unsigned int v3; // edi
  int v6; // ecx
  unsigned __int16 v7; // ax
  int v8; // ecx
  int v9; // eax
  unsigned __int16 *v10; // rcx
  _WORD *v11; // rdx
  int v12; // r8d

  *(_DWORD *)(a1 + 116) = 0;
  v3 = a3;
  if ( a3 )
  {
    while ( 1 )
    {
      v6 = *(unsigned __int16 *)(a1 + 120);
      v7 = v6 - 48;
      if ( a2 == 8 )
      {
        if ( v7 <= 7u )
        {
LABEL_10:
          v8 = v6 - 48;
          goto LABEL_12;
        }
      }
      else
      {
        if ( v7 <= 9u )
          goto LABEL_10;
        if ( a2 == 16 )
        {
          if ( (unsigned __int16)(v6 - 97) <= 5u )
          {
            v8 = v6 - 87;
            goto LABEL_12;
          }
          if ( (unsigned __int16)(v6 - 65) <= 5u )
          {
            v8 = v6 - 55;
            goto LABEL_12;
          }
        }
      }
      v8 = -1;
LABEL_12:
      if ( v8 != -1 )
      {
        --v3;
        v9 = v8 + *(_DWORD *)(a1 + 116) * a2;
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
        if ( v3 )
          continue;
      }
      return v3;
    }
  }
  return v3;
}
