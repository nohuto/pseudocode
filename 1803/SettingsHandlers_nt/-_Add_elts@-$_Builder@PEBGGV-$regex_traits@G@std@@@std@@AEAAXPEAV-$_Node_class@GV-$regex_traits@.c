/*
 * XREFs of ?_Add_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEAV?$_Node_class@GV?$regex_traits@G@std@@@2@FAEBV?$regex_traits@G@2@@Z @ 0x180164E0C
 * Callers:
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF@Z @ 0x180165000 (-_Add_named_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXF@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1801691AC (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

int __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_elts(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4)
{
  int v4; // edi
  unsigned int v6; // esi
  int result; // eax
  _BYTE *v10; // rbx
  _BYTE *v11; // rax
  unsigned __int64 v12; // rcx

  v4 = 0;
  v6 = 0;
  do
  {
    result = std::_Regex_traits<unsigned short>::isctype(a4, (unsigned __int16)v4, a3);
    if ( (_BYTE)result )
    {
      v10 = *(_BYTE **)(a2 + 40);
      if ( !v10 )
      {
        v11 = operator new(0x20uLL);
        v10 = v11;
        if ( v11 )
          memset_0(v11, 0, 0x20uLL);
        else
          v10 = 0LL;
        *(_QWORD *)(a2 + 40) = v10;
      }
      v12 = (unsigned __int64)v6 >> 3;
      result = (unsigned __int8)v10[v12] | (1 << (v6 & 7));
      v10[v12] = result;
    }
    v6 = ++v4;
  }
  while ( v4 < 256 );
  return result;
}
