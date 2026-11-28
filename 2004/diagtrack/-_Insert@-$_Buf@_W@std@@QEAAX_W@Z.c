/*
 * XREFs of ?_Insert@?$_Buf@_W@std@@QEAAX_W@Z @ 0x18012A6B8
 * Callers:
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x180210318 (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 *     ?_Add_range@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x1802104D8 (-_Add_range@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W0@Z.c)
 *     ?_Char_to_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x180210700 (-_Char_to_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU-$_Sequence@_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Buf<wchar_t>::_Insert(__int64 a1, __int16 a2)
{
  unsigned int v2; // eax
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned int v7; // edi
  __int64 v8; // rax

  v2 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v2 )
  {
    v7 = v2 + 16;
    v8 = _o_realloc(*(_QWORD *)(a1 + 8), 2LL * (v2 + 16));
    if ( !v8 )
    {
      std::_Xbad_alloc();
      __debugbreak();
      JUMPOUT(0x18012A727LL);
    }
    *(_QWORD *)(a1 + 8) = v8;
    v2 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)a1 = v7;
  }
  v5 = v2;
  result = *(_QWORD *)(a1 + 8);
  *(_WORD *)(result + 2 * v5) = a2;
  ++*(_DWORD *)(a1 + 4);
  return result;
}
