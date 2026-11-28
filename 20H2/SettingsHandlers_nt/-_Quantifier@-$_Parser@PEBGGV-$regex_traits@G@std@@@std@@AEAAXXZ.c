/*
 * XREFs of ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D91BC
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D7B5C (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800D5C54 (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D5C68 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x1800DB580 (-_Add_rep@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x1800DBEB4 (-_Do_digits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAHHH@Z.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(
        __int64 a1)
{
  __int64 result; // rax
  int v2; // edi
  int v3; // esi
  unsigned __int16 *v5; // rcx
  _WORD *v6; // rdx
  int v7; // r8d
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int16 *v10; // rcx
  _WORD *v11; // rdx
  int v12; // r8d
  unsigned __int16 *v13; // rcx
  _WORD *v14; // rdx
  int v15; // r8d
  __int64 v16; // r9
  int v17; // r8d
  unsigned __int16 *v18; // rcx
  _WORD *v19; // rdx

  result = *(unsigned int *)(a1 + 124);
  v2 = 0;
  v3 = -1;
  if ( (_DWORD)result == 42 )
    goto LABEL_34;
  if ( (_DWORD)result != 43 )
  {
    if ( (_DWORD)result == 63 )
    {
      v3 = 1;
      goto LABEL_34;
    }
    if ( (_DWORD)result != 123 )
      return result;
    v5 = *(unsigned __int16 **)a1;
    if ( v5 != *(unsigned __int16 **)(a1 + 16) )
    {
      if ( *v5 == 92 )
      {
        v6 = v5 + 1;
        if ( v5 + 1 != *(unsigned __int16 **)(a1 + 16) )
        {
          if ( (v7 = *(_DWORD *)(a1 + 128), (v7 & 8) == 0) && (unsigned __int16)(*v6 - 40) <= 1u
            || (v7 & 0x10) == 0 && ((*v6 - 123) & 0xFFFD) == 0 )
          {
            ++v5;
          }
        }
      }
      *(_QWORD *)a1 = v5 + 1;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
    if ( (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                         a1,
                         10LL,
                         0x7FFFFFFFLL) == 0x7FFFFFFF )
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v8, 7u);
    v9 = *(_DWORD *)(a1 + 124);
    v2 = *(_DWORD *)(a1 + 116);
    if ( v9 == 44 )
    {
      v10 = *(unsigned __int16 **)a1;
      if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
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
      if ( *(_DWORD *)(a1 + 124) == 125 )
      {
LABEL_32:
        if ( v3 == -1 || v3 >= v2 )
          goto LABEL_34;
LABEL_60:
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v8, 7u);
      }
      if ( (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                           a1,
                           10LL,
                           0x7FFFFFFFLL) == 0x7FFFFFFF )
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v8, 7u);
      v3 = *(_DWORD *)(a1 + 116);
      v9 = *(_DWORD *)(a1 + 124);
    }
    else
    {
      v3 = *(_DWORD *)(a1 + 116);
    }
    if ( v9 != 125 )
      goto LABEL_60;
    goto LABEL_32;
  }
  v2 = 1;
LABEL_34:
  *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) |= 4u;
  v13 = *(unsigned __int16 **)a1;
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
  {
    if ( *v13 == 92 )
    {
      v14 = v13 + 1;
      if ( v13 + 1 != *(unsigned __int16 **)(a1 + 16) )
      {
        if ( (v15 = *(_DWORD *)(a1 + 128), (v15 & 8) == 0) && (unsigned __int16)(*v14 - 40) <= 1u
          || (v15 & 0x10) == 0 && ((*v14 - 123) & 0xFFFD) == 0 )
        {
          ++v13;
        }
      }
    }
    *(_QWORD *)a1 = v13 + 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
  v17 = *(_DWORD *)(a1 + 128);
  if ( (v17 & 0x400) != 0 && *(_DWORD *)(a1 + 124) == 63 )
  {
    v18 = *(unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
    {
      if ( *v18 == 92 )
      {
        v19 = v18 + 1;
        if ( v18 + 1 != *(unsigned __int16 **)(a1 + 16)
          && ((v17 & 8) == 0 && (unsigned __int16)(*v19 - 40) <= 1u || (v17 & 0x10) == 0 && ((*v19 - 123) & 0xFFFD) == 0) )
        {
          ++v18;
        }
      }
      *(_QWORD *)a1 = v18 + 1;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
    v16 = 0LL;
  }
  else
  {
    LOBYTE(v16) = 1;
  }
  return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
           a1 + 64,
           (unsigned int)v2,
           (unsigned int)v3,
           v16);
}
