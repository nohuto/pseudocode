/*
 * XREFs of ?value@?$regex_traits@_W@std@@QEBAH_WH@Z @ 0x180183890
 * Callers:
 *     ?_Do_digits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAHHH@Z @ 0x1801809C0 (-_Do_digits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@s.c)
 *     ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x180232DE4 (-_Do_digits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAHHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::regex_traits<wchar_t>::value(__int64 a1, unsigned __int16 a2, int a3)
{
  unsigned __int16 v3; // ax

  v3 = a2 - 48;
  if ( a3 != 8 )
  {
    if ( v3 > 9u )
    {
      if ( a3 == 16 )
      {
        if ( (unsigned __int16)(a2 - 97) <= 5u )
          return (unsigned int)a2 - 87;
        if ( (unsigned __int16)(a2 - 65) <= 5u )
          return (unsigned int)a2 - 55;
      }
      return 0xFFFFFFFFLL;
    }
    return (unsigned int)a2 - 48;
  }
  if ( v3 <= 7u )
    return (unsigned int)a2 - 48;
  return 0xFFFFFFFFLL;
}
