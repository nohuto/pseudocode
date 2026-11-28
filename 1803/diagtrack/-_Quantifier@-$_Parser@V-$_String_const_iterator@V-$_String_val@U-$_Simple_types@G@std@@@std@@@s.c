/*
 * XREFs of ?_Quantifier@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180137C6C
 * Callers:
 *     ?_Alternative@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x180135440 (-_Alternative@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ?_Add_rep@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXHH_N@Z @ 0x1801351AC (-_Add_rep@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_DecimalDigits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18013651C (-_DecimalDigits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180137C2C (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(
        __int64 a1)
{
  __int64 result; // rax
  int v2; // esi
  int v3; // edi
  unsigned __int8 v5; // r9
  int v6; // eax

  result = *(unsigned int *)(a1 + 124);
  v2 = 0;
  v3 = -1;
  if ( (_DWORD)result == 42 )
    goto LABEL_4;
  if ( (_DWORD)result == 43 )
  {
    v2 = 1;
    goto LABEL_4;
  }
  if ( (_DWORD)result != 63 )
  {
    if ( (_DWORD)result != 123 )
      return result;
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next((_QWORD *)a1);
    if ( !std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_DecimalDigits(a1) )
    {
      std::_Xregex_error(7LL);
      __debugbreak();
    }
    v6 = *(_DWORD *)(a1 + 124);
    v2 = *(_DWORD *)(a1 + 116);
    if ( v6 == 44 )
    {
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next((_QWORD *)a1);
      if ( *(_DWORD *)(a1 + 124) == 125 )
      {
LABEL_19:
        if ( v3 == -1 || v3 >= v2 )
          goto LABEL_4;
LABEL_21:
        std::_Xregex_error(7LL);
        __debugbreak();
      }
      if ( !std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_DecimalDigits(a1) )
      {
        std::_Xregex_error(7LL);
        __debugbreak();
      }
      v3 = *(_DWORD *)(a1 + 116);
      v6 = *(_DWORD *)(a1 + 124);
    }
    else
    {
      v3 = *(_DWORD *)(a1 + 116);
    }
    if ( v6 != 125 )
      goto LABEL_21;
    goto LABEL_19;
  }
  v3 = 1;
LABEL_4:
  *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) |= 4u;
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next((_QWORD *)a1);
  if ( (*(_DWORD *)(a1 + 128) & 0x400) != 0 && *(_DWORD *)(a1 + 124) == 63 )
  {
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next((_QWORD *)a1);
    v5 = 0;
  }
  else
  {
    v5 = 1;
  }
  return std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
           (_QWORD *)(a1 + 64),
           v2,
           v3,
           v5);
}
