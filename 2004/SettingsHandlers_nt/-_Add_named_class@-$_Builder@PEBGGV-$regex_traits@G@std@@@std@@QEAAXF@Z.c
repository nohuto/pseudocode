/*
 * XREFs of ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF@Z @ 0x1800DCDAC
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1800DB75C (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800DD5D4 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1800DB1A4 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 */

char __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_named_class(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbp
  int i; // ebx
  char result; // al
  _OWORD *v7; // r8
  _OWORD *v8; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 24);
  for ( i = 0; i < 256; ++i )
  {
    result = std::_Regex_traits<unsigned short>::isctype(v4, i, a2);
    if ( result )
    {
      v7 = *(_OWORD **)(v2 + 40);
      if ( !v7 )
      {
        v8 = operator new(0x20uLL);
        v7 = v8;
        if ( v8 )
        {
          *v8 = 0LL;
          v8[1] = 0LL;
        }
        else
        {
          v7 = 0LL;
        }
        *(_QWORD *)(v2 + 40) = v7;
      }
      result = i & 7;
      *((_BYTE *)v7 + ((unsigned __int64)(unsigned int)i >> 3)) |= 1 << (i & 7);
    }
  }
  *(_WORD *)(v2 + 64) |= a2;
  return result;
}
