/*
 * XREFs of ?_Trans@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801823DC
 * Callers:
 *     ??0?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAA@AEBV?$regex_traits@_W@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@1W4syntax_option_type@regex_constants@1@@Z @ 0x180176664 (--0-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_WV-$.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x180181E78 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_.c)
 * Callees:
 *     ?_Beg_expr@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEBA_NXZ @ 0x18017F8C0 (-_Beg_expr@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@s.c)
 *     ?_Is_esc@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEBA_NXZ @ 0x18018178C (-_Is_esc@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@.c)
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Trans(
        unsigned __int16 **a1)
{
  char *v2; // rax
  int v3; // eax
  unsigned int v4; // ecx
  bool v5; // zf
  bool v6; // zf
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  int v11; // ecx

  if ( *a1 == a1[2] )
  {
    *((_WORD *)a1 + 60) = -1;
    LODWORD(v2) = -1;
  }
  else
  {
    v3 = **a1;
    *((_WORD *)a1 + 60) = v3;
    v2 = strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v3);
    if ( v2 )
      LODWORD(v2) = *((unsigned __int16 *)a1 + 60);
  }
  *((_DWORD *)a1 + 31) = (_DWORD)v2;
  v4 = *((unsigned __int16 *)a1 + 60);
  if ( v4 > 0x3F )
  {
    v7 = v4 - 92;
    if ( !v7 )
    {
      LOBYTE(v2) = std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Is_esc((__int64)a1);
      if ( (_BYTE)v2 )
      {
        v2 = (char *)*a1;
        v11 = (*a1)[1];
        *((_WORD *)a1 + 60) = v11;
        *((_DWORD *)a1 + 31) = v11;
      }
      return (char)v2;
    }
    v8 = v7 - 2;
    if ( v8 )
    {
      v9 = v8 - 29;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
        {
          v5 = ((_BYTE)a1[16] & 2) == 0;
          goto LABEL_32;
        }
        if ( v10 != 1 )
          return (char)v2;
      }
      v5 = ((_BYTE)a1[16] & 0x10) == 0;
      goto LABEL_32;
    }
    if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
      return (char)v2;
    LOBYTE(v2) = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr((__int64)(a1 + 8));
    v5 = (_BYTE)v2 == 0;
  }
  else
  {
    switch ( v4 )
    {
      case 0x3Fu:
LABEL_13:
        v5 = ((_BYTE)a1[16] & 1) == 0;
        goto LABEL_32;
      case 0xAu:
        if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
          *((_DWORD *)a1 + 31) = 124;
        return (char)v2;
      case 0x24u:
        if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
          return (char)v2;
        v2 = (char *)(*a1 + 1);
        if ( v2 == (char *)a1[2] )
          return (char)v2;
        v6 = *(_WORD *)v2 == 10;
        goto LABEL_16;
    }
    if ( v4 <= 0x27 )
      return (char)v2;
    if ( v4 > 0x29 )
    {
      if ( v4 != 42 )
      {
        if ( v4 != 43 )
          return (char)v2;
        goto LABEL_13;
      }
      if ( ((_DWORD)a1[16] & 0x4000000) == 0 )
        return (char)v2;
      LOBYTE(v2) = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr((__int64)(a1 + 8));
      v6 = (_BYTE)v2 == 0;
LABEL_16:
      if ( !v6 )
        goto LABEL_33;
      return (char)v2;
    }
    v5 = ((_BYTE)a1[16] & 8) == 0;
  }
LABEL_32:
  if ( v5 )
LABEL_33:
    *((_DWORD *)a1 + 31) = 0;
  return (char)v2;
}
