/*
 * XREFs of ?_Beg_expr@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEBA_NXZ @ 0x18017F8C0
 * Callers:
 *     ?_Trans@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801823DC (-_Trans@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x18023319C (-_Trans@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(
        __int64 a1)
{
  __int64 v1; // rdx
  int v2; // r8d
  unsigned int v3; // eax
  unsigned int v4; // ecx
  bool result; // al

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 1057024;
  v3 = *(_DWORD *)(v1 + 8);
  result = 1;
  if ( v3 > 0x14 || !_bittest(&v2, v3) )
  {
    if ( v3 != 2 )
      return 0;
    v4 = *(_DWORD *)(*(_QWORD *)(v1 + 24) + 8LL);
    if ( v4 > 0x14 || !_bittest(&v2, v4) )
      return 0;
  }
  return result;
}
