/*
 * XREFs of ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF@Z @ 0x1803FD354
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1803FDE44 (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1803FE828 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1804008EC (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_named_class(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v2; // rsi
  __int64 v4; // r14
  int i; // edi
  __int64 result; // rax
  _BYTE *v7; // rbx
  _BYTE *v8; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 24);
  for ( i = 0; i < 256; ++i )
  {
    result = std::_Regex_traits<unsigned short>::isctype(v4, (unsigned __int16)i, a2);
    if ( (_BYTE)result )
    {
      v7 = *(_BYTE **)(v2 + 40);
      if ( !v7 )
      {
        v8 = operator new(0x20uLL);
        v7 = v8;
        if ( v8 )
          memset_0(v8, 0, 0x20uLL);
        else
          v7 = 0LL;
        *(_QWORD *)(v2 + 40) = v7;
      }
      result = i & 7;
      v7[(unsigned __int64)(unsigned int)i >> 3] |= 1 << result;
    }
  }
  *(_WORD *)(v2 + 64) |= a2;
  return result;
}
