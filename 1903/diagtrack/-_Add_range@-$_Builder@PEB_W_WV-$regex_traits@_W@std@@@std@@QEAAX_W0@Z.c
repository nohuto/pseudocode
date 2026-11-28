/*
 * XREFs of ?_Add_range@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x180185864
 * Callers:
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x18018691C (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x1801854DC (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 *     ?_Insert@?$_Buf@_W@std@@QEAAX_W@Z @ 0x1801879E0 (-_Insert@-$_Buf@_W@std@@QEAAX_W@Z.c)
 */

void __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_range(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  __int64 v7; // r14
  _BYTE *v8; // r8
  void *v9; // rbx
  unsigned __int64 v10; // rdx
  char v11; // al
  _DWORD *v12; // rcx

  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v5 = (unsigned __int16)std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
    v6 = (unsigned __int16)std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a3);
  }
  else
  {
    v5 = (unsigned __int16)a2;
    v6 = a3;
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( v5 <= v6 )
  {
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 32) )
        break;
      v8 = *(_BYTE **)(v7 + 40);
      if ( !v8 )
      {
        v9 = operator new(0x20uLL);
        memset_0(v9, 0, 0x20uLL);
        v8 = v9;
        *(_QWORD *)(v7 + 40) = v9;
      }
      v10 = (unsigned __int64)v5 >> 3;
      v11 = v5++ & 7;
      v8[v10] |= 1 << v11;
    }
    while ( v5 <= v6 );
    if ( v6 >= v5 )
    {
      if ( v6 - v5 < *(_DWORD *)(a1 + 36) )
      {
        while ( v5 <= v6 )
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array(
            a1,
            (unsigned __int16)v5++);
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
        std::_Buf<wchar_t>::_Insert(v12, (unsigned __int16)v5);
        std::_Buf<wchar_t>::_Insert(*(_QWORD *)(v7 + 56), (unsigned __int16)v6);
      }
    }
  }
}
