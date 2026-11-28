/*
 * XREFs of ?_Is_esc@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEBA_NXZ @ 0x18018178C
 * Callers:
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x180181E78 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_.c)
 *     ?_Trans@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801823DC (-_Trans@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(
        __int64 a1)
{
  _WORD *v1; // rax
  int v2; // r8d
  char v3; // dl

  v1 = (_WORD *)(*(_QWORD *)a1 + 2LL);
  if ( v1 == *(_WORD **)(a1 + 16) )
    return 0;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = 1;
  if ( ((v2 & 8) != 0 || (unsigned __int16)(*v1 - 40) > 1u) && ((v2 & 0x10) != 0 || ((*v1 - 123) & 0xFFFD) != 0) )
    return 0;
  return v3;
}
