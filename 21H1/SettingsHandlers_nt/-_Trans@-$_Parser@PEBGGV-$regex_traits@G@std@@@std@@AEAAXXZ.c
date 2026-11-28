/*
 * XREFs of ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D4788
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800CF480 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D499C (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D667C (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D7660 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D7A5C (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D7CDC (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1800D9ABC (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D9BE4 (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x1800DA9D4 (-_Do_digits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAHHH@Z.c)
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800DAAEC (-_ClassAtom@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_IdentityEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800DADE8 (-_IdentityEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800DB934 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1800DBBB0 (-_ClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(
        unsigned __int16 **a1)
{
  __int64 result; // rax
  int v3; // eax
  unsigned int v4; // ecx
  bool v5; // zf
  unsigned __int16 *v6; // rdx
  int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned __int16 *v13; // rdx
  int v14; // ecx
  unsigned int v15; // edx
  unsigned __int16 *v16; // rcx
  int v17; // r8d

  if ( *a1 == a1[2] )
  {
    *((_WORD *)a1 + 60) = -1;
    result = 0xFFFFFFFFLL;
  }
  else
  {
    v3 = **a1;
    *((_WORD *)a1 + 60) = v3;
    result = (__int64)strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v3);
    if ( result )
      result = *((unsigned __int16 *)a1 + 60);
  }
  *((_DWORD *)a1 + 31) = result;
  v4 = *((unsigned __int16 *)a1 + 60);
  if ( v4 > 0x3F )
  {
    v9 = v4 - 92;
    if ( !v9 )
    {
      v16 = *a1 + 1;
      if ( v16 != a1[2] )
      {
        if ( (v17 = *((_DWORD *)a1 + 32), (v17 & 8) == 0)
          && ((result = *v16, (_WORD)result == 40) || (_WORD)result == 41)
          || (v17 & 0x10) == 0 && ((result = *v16, (_WORD)result == 123) || (_WORD)result == 125) )
        {
          result = (unsigned __int16)result;
          *((_WORD *)a1 + 60) = result;
          *((_DWORD *)a1 + 31) = (unsigned __int16)result;
        }
      }
      return result;
    }
    v10 = v9 - 2;
    if ( !v10 )
    {
      if ( ((_DWORD)a1[16] & 0x2000000) != 0 )
      {
        v13 = a1[9];
        v14 = 1057024;
        result = *((unsigned int *)v13 + 2);
        if ( (unsigned int)result > 0x14 || !_bittest(&v14, result) )
        {
          if ( (_DWORD)result != 2 )
            goto LABEL_37;
          result = *((_QWORD *)v13 + 3);
          v15 = *(_DWORD *)(result + 8);
          if ( v15 > 0x14 || !_bittest(&v14, v15) )
            goto LABEL_37;
        }
      }
      return result;
    }
    v11 = v10 - 29;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( !v12 )
      {
        v5 = ((_BYTE)a1[16] & 2) == 0;
LABEL_36:
        if ( !v5 )
          return result;
        goto LABEL_37;
      }
      if ( v12 != 1 )
        return result;
    }
    v5 = ((_BYTE)a1[16] & 0x10) == 0;
    goto LABEL_36;
  }
  switch ( v4 )
  {
    case 0x3Fu:
LABEL_13:
      v5 = ((_BYTE)a1[16] & 1) == 0;
      goto LABEL_36;
    case 0xAu:
      if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
        *((_DWORD *)a1 + 31) = 124;
      return result;
    case 0x24u:
      if ( ((_DWORD)a1[16] & 0x2000000) != 0 )
      {
        result = (__int64)(*a1 + 1);
        if ( (unsigned __int16 *)result != a1[2] && *(_WORD *)result != 10 )
          goto LABEL_37;
      }
      return result;
  }
  if ( v4 <= 0x27 )
    return result;
  if ( v4 <= 0x29 )
  {
    v5 = ((_BYTE)a1[16] & 8) == 0;
    goto LABEL_36;
  }
  if ( v4 != 42 )
  {
    if ( v4 != 43 )
      return result;
    goto LABEL_13;
  }
  if ( ((_DWORD)a1[16] & 0x4000000) != 0 )
  {
    if ( (v6 = a1[9], v7 = 1057024, result = *((unsigned int *)v6 + 2), (unsigned int)result <= 0x14)
      && _bittest(&v7, result)
      || (_DWORD)result == 2
      && (result = *((_QWORD *)v6 + 3), v8 = *(_DWORD *)(result + 8), v8 <= 0x14)
      && _bittest(&v7, v8) )
    {
LABEL_37:
      *((_DWORD *)a1 + 31) = 0;
    }
  }
  return result;
}
