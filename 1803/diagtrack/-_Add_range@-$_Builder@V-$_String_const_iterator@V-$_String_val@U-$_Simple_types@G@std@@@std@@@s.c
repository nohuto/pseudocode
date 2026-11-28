/*
 * XREFs of ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXGG@Z @ 0x18013508C
 * Callers:
 *     ?_ClassRanges@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180136304 (-_ClassRanges@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801D0E8C (-_ClassRanges@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x180134D0C (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x180137210 (-_Insert@-$_Buf@G@std@@QEAAXG@Z.c)
 */

__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  __int64 result; // rax
  __int64 v7; // r14
  _BYTE *v8; // r8
  void *v9; // rbx
  unsigned __int64 v10; // rdx
  _DWORD *v11; // rcx

  v4 = a2;
  v5 = a3;
  result = *(_DWORD *)(a1 + 16) & 0x100;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
  {
    v4 = (unsigned __int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
    result = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), (unsigned __int16)v5);
    v5 = (unsigned __int16)result;
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( v4 <= v5 )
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
      v10 = (unsigned __int64)v4 >> 3;
      result = v4++ & 7;
      v8[v10] |= 1 << result;
    }
    while ( v4 <= v5 );
    if ( v5 >= v4 )
    {
      result = v5 - v4;
      if ( (unsigned int)result < *(_DWORD *)(a1 + 36) )
      {
        while ( v4 <= v5 )
          result = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
                     a1,
                     (unsigned __int16)v4++);
      }
      else
      {
        v11 = *(_DWORD **)(v7 + 56);
        if ( !v11 )
        {
          v11 = operator new(0x10uLL);
          *v11 = 0;
          v11[1] = 0;
          *((_QWORD *)v11 + 1) = 0LL;
          *(_QWORD *)(v7 + 56) = v11;
        }
        std::_Buf<unsigned short>::_Insert(v11, (unsigned __int16)v4);
        return std::_Buf<unsigned short>::_Insert(*(_QWORD *)(v7 + 56), (unsigned __int16)v5);
      }
    }
  }
  return result;
}
