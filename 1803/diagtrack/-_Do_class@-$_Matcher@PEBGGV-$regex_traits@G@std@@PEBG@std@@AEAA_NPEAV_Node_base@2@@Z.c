/*
 * XREFs of ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801367F4
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18013769C (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Lookup_coll@PEBGG@std@@YAPEBGPEBG0PEBU?$_Sequence@G@0@@Z @ 0x18012DE00 (--$_Lookup_coll@PEBGG@std@@YAPEBGPEBG0PEBU-$_Sequence@G@0@@Z.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x18012DE70 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ??$_Lookup_range@G@std@@YA_NIPEBU?$_Buf@G@0@@Z @ 0x18012E014 (--$_Lookup_range@G@std@@YA_NIPEBU-$_Buf@G@0@@Z.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18013882C (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180138C8C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_class(
        __int64 a1,
        __int64 a2)
{
  unsigned __int16 *v2; // r14
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // ax
  unsigned int *v7; // r8
  __int16 *v8; // r15
  char v9; // bl
  __int16 *v10; // rax
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  __int64 v13; // r9
  bool v14; // zf
  __int64 v15; // rax
  _WORD *v16; // rcx
  _WORD *v17; // rdx
  __int64 v18; // r8
  int *v19; // rdx

  v2 = *(unsigned __int16 **)a1;
  v5 = **(_WORD **)a1;
  if ( (*(_DWORD *)(a1 + 184) & 0x100) != 0 )
  {
    v6 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL), v5);
    v2 = *(unsigned __int16 **)a1;
    v5 = v6;
  }
  v7 = *(unsigned int **)(a2 + 32);
  v8 = (__int16 *)(v2 + 1);
  v9 = 0;
  if ( !v7
    || (v10 = std::_Lookup_coll<unsigned short const *,unsigned short>((__int16 *)v2, *(__int16 **)(a1 + 160), v7),
        v10 == (__int16 *)v2) )
  {
    v11 = *(_QWORD *)(a2 + 56);
    if ( !v11
      || ((*(_DWORD *)(a1 + 184) & 0x800) == 0
        ? (v12 = v5)
        : (v12 = std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(a1 + 208), v5), v11 = *(_QWORD *)(a2 + 56)),
          !std::_Lookup_range<unsigned short>(v12, v11)) )
    {
      if ( v5 >= 0x100u )
      {
        v15 = *(_QWORD *)(a2 + 48);
        if ( v15 )
        {
          v16 = *(_WORD **)(v15 + 8);
          v17 = &v16[*(unsigned int *)(v15 + 4)];
          while ( v16 != v17 && *v16 != v5 )
            ++v16;
          if ( v16 != v17 )
            goto LABEL_25;
        }
        v18 = *(unsigned __int16 *)(a2 + 64);
        if ( (_WORD)v18 )
        {
          if ( (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(*(_QWORD *)(a1 + 208), v5, v18) )
            goto LABEL_25;
        }
        v19 = *(int **)(a2 + 72);
        if ( !v19 )
          goto LABEL_26;
        v14 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v5, v19, *(_QWORD *)(a1 + 208)) == 0;
      }
      else
      {
        v13 = *(_QWORD *)(a2 + 40);
        if ( !v13 )
          goto LABEL_26;
        v14 = ((unsigned __int8)(1 << (v5 & 7)) & *(_BYTE *)(((unsigned __int64)v5 >> 3) + v13)) == 0;
      }
      if ( v14 )
        goto LABEL_26;
    }
  }
  else
  {
    v8 = v10;
  }
LABEL_25:
  v9 = 1;
LABEL_26:
  if ( v9 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *(_QWORD *)a1 = v8;
  return 1;
}
