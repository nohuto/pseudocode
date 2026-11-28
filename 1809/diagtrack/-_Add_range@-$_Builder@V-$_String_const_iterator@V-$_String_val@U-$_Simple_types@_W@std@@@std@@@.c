/*
 * XREFs of ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAX_W0@Z @ 0x18017F208
 * Callers:
 *     ?_ClassRanges@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801802A0 (-_ClassRanges@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1802329C8 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x18017EE6C (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 *     ?_Insert@?$_Buf@_W@std@@QEAAX_W@Z @ 0x180181378 (-_Insert@-$_Buf@_W@std@@QEAAX_W@Z.c)
 */

void __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Add_range(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // r14
  _BYTE *v8; // r8
  void *v9; // rbx
  unsigned __int64 v10; // rdx
  char v11; // al
  _DWORD *v12; // rcx

  v5 = a3;
  v6 = (unsigned __int16)a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v6 = (unsigned __int16)std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
    v5 = (unsigned __int16)std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a3);
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( v6 <= v5 )
  {
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 32) )
        break;
      v8 = *(_BYTE **)(v7 + 40);
      if ( !v8 )
      {
        v9 = operator new(0x20uLL);
        memset_0(v9, 0, 0x20uLL);
        v8 = v9;
        *(_QWORD *)(v7 + 40) = v9;
      }
      v10 = (unsigned __int64)v6 >> 3;
      v11 = v6++ & 7;
      v8[v10] |= 1 << v11;
    }
    while ( v6 <= v5 );
    if ( v5 >= v6 )
    {
      if ( v5 - v6 < *(_DWORD *)(a1 + 36) )
      {
        while ( v6 <= v5 )
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array(
            a1,
            (unsigned __int16)v6++);
      }
      else
      {
        v12 = *(_DWORD **)(v7 + 56);
        if ( !v12 )
        {
          v12 = operator new(0x10uLL);
          *v12 = 0;
          v12[1] = 0;
          *((_QWORD *)v12 + 1) = 0LL;
          *(_QWORD *)(v7 + 56) = v12;
        }
        std::_Buf<wchar_t>::_Insert(v12, (unsigned __int16)v6);
        std::_Buf<wchar_t>::_Insert(*(_QWORD *)(v7 + 56), (unsigned __int16)v5);
      }
    }
  }
}
