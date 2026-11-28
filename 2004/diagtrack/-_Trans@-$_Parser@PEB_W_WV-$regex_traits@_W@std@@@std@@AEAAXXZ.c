/*
 * XREFs of ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180103030
 * Callers:
 *     ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x180102C80 (--0-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@PEB_W1W4syntax_op.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180103508 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x180103DDC (-_Is_esc@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEBA_NXZ @ 0x180210608 (-_Beg_expr@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(unsigned __int16 **a1)
{
  int v2; // eax
  __int64 result; // rax
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  bool v9; // zf
  int v10; // ecx
  bool v11; // zf

  if ( *a1 == a1[2] )
  {
    *((_WORD *)a1 + 60) = -1;
    result = 0xFFFFFFFFLL;
  }
  else
  {
    v2 = **a1;
    *((_WORD *)a1 + 60) = v2;
    result = (__int64)strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v2);
    if ( result )
      result = *((unsigned __int16 *)a1 + 60);
  }
  *((_DWORD *)a1 + 31) = result;
  v4 = *((unsigned __int16 *)a1 + 60);
  if ( v4 <= 0x3F )
  {
    if ( v4 != 63 )
    {
      if ( v4 == 10 )
      {
        if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
          *((_DWORD *)a1 + 31) = 124;
        return result;
      }
      if ( v4 == 36 )
      {
        if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
          return result;
        result = (__int64)(*a1 + 1);
        if ( (unsigned __int16 *)result == a1[2] )
          return result;
        v9 = *(_WORD *)result == 10;
        goto LABEL_27;
      }
      if ( v4 <= 0x27 )
        return result;
      if ( v4 <= 0x29 )
      {
        v11 = ((_BYTE)a1[16] & 8) == 0;
        goto LABEL_24;
      }
      if ( v4 == 42 )
      {
        if ( ((_DWORD)a1[16] & 0x4000000) == 0 )
          return result;
        result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
        v9 = (_BYTE)result == 0;
LABEL_27:
        if ( !v9 )
          goto LABEL_25;
        return result;
      }
      if ( v4 != 43 )
        return result;
    }
    v11 = ((_BYTE)a1[16] & 1) == 0;
    goto LABEL_24;
  }
  v5 = v4 - 92;
  if ( !v5 )
  {
    result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1);
    if ( (_BYTE)result )
    {
      result = (__int64)*a1;
      v10 = (*a1)[1];
      *((_WORD *)a1 + 60) = v10;
      *((_DWORD *)a1 + 31) = v10;
    }
    return result;
  }
  v6 = v5 - 2;
  if ( !v6 )
  {
    if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
      return result;
    result = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8);
    v11 = (_BYTE)result == 0;
    goto LABEL_24;
  }
  v7 = v6 - 29;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( !v8 )
    {
      v11 = ((_BYTE)a1[16] & 2) == 0;
      goto LABEL_24;
    }
    if ( v8 != 1 )
      return result;
  }
  v11 = ((_BYTE)a1[16] & 0x10) == 0;
LABEL_24:
  if ( v11 )
LABEL_25:
    *((_DWORD *)a1 + 31) = 0;
  return result;
}
