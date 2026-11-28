/*
 * XREFs of ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z @ 0x180137DFC
 * Callers:
 *     ??$_Regex_search1@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18012E3A8 (--$_Regex_search1@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@Y.c)
 *     ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z @ 0x180137DFC (-_Skip@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Compare@PEBGPEBGV?$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x18012D890 (--$_Compare@PEBGPEBGV-$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV-$regex_traits@G@0@W4syntax_op.c)
 *     ??$_Lookup_coll@PEBGG@std@@YAPEBGPEBG0PEBU?$_Sequence@G@0@@Z @ 0x18012DE00 (--$_Lookup_coll@PEBGG@std@@YAPEBGPEBG0PEBU-$_Sequence@G@0@@Z.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x18012DE70 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ??$_Lookup_range@G@std@@YA_NIPEBU?$_Buf@G@0@@Z @ 0x18012E014 (--$_Lookup_range@G@std@@YA_NIPEBU-$_Buf@G@0@@Z.c)
 *     ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z @ 0x180137DFC (-_Skip@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18013882C (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180138C8C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

unsigned __int16 *__fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Skip(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4)
{
  __int64 v4; // rdi
  unsigned __int16 *v5; // rsi
  unsigned __int16 *v6; // rbx
  __int64 v7; // r11
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  unsigned __int16 *result; // rax
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int *v20; // r8
  unsigned __int16 v21; // bp
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  __int64 v24; // r9
  bool v25; // zf
  __int64 v26; // rax
  _WORD *v27; // rcx
  _WORD *v28; // rdx
  __int64 v29; // r8
  char v30; // al
  int *v31; // rdx
  unsigned __int16 *v32; // rbp
  unsigned __int16 v33; // dx
  unsigned __int16 *v34; // rcx
  unsigned __int16 v35; // ax
  unsigned __int16 *v36; // rcx
  __int64 v37; // rax

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  if ( !a4 )
    v4 = *(_QWORD *)(a1 + 176);
  if ( a2 == a3 )
    return v6;
  while ( 1 )
  {
    if ( !v4 )
      return v6;
    v8 = *(_DWORD *)(v4 + 8);
    if ( v8 <= 9 )
      break;
    v15 = v8 - 12;
    if ( !v15 )
    {
      v4 = 0LL;
      goto LABEL_22;
    }
    v16 = v15 - 1;
    if ( v16 && (v17 = v16 - 1) != 0 )
    {
      v18 = v17 - 2;
      if ( !v18 )
      {
        do
        {
          if ( !v4 )
            break;
          v37 = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Skip(
                  v7,
                  v6,
                  v5,
                  *(_QWORD *)(v4 + 16));
          v4 = *(_QWORD *)(v4 + 40);
          v5 = (unsigned __int16 *)v37;
          v7 = a1;
        }
        while ( v6 != (unsigned __int16 *)v37 );
        return v5;
      }
      v19 = v18 - 4;
      if ( !v19 )
        goto LABEL_22;
      if ( v19 != 1 )
        return v6;
      v4 = 0LL;
    }
    else
    {
LABEL_22:
      if ( !v4 )
        return v6;
      v4 = *(_QWORD *)(v4 + 16);
    }
  }
  if ( v8 == 9 )
    goto LABEL_22;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_22;
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( *(a2 - 1) != 10 )
    {
      do
      {
        v35 = *v6;
        v36 = v6;
        if ( *v6 == 10 )
          break;
        ++v6;
      }
      while ( v6 != a3 );
      v6 = v36 + 1;
      if ( v35 == 10 )
        v6 = v36;
      if ( v6 != a3 )
        ++v6;
    }
    return v6;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 3;
    if ( !v12 )
    {
      do
      {
        v32 = v6 + 1;
        if ( std::_Compare<unsigned short const *,unsigned short const *,std::regex_traits<unsigned short>>(
               v6,
               v6 + 1,
               *(unsigned __int16 **)(v4 + 40),
               (unsigned __int16 *)(*(_QWORD *)(v4 + 40) + 2LL),
               *(_QWORD *)(v7 + 208),
               *(_DWORD *)(v7 + 184)) != v6 )
          break;
        v7 = a1;
        ++v6;
      }
      while ( v32 != v5 );
      return v6;
    }
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        return v6;
      goto LABEL_22;
    }
    while ( 1 )
    {
      v20 = *(unsigned int **)(v4 + 32);
      v21 = *v6;
      if ( v20 )
      {
        if ( std::_Lookup_coll<unsigned short const *,unsigned short>((__int16 *)v6, (__int16 *)v6 + 1, v20) != (__int16 *)v6 )
          goto LABEL_43;
        v7 = a1;
      }
      v22 = *(_QWORD *)(v4 + 56);
      if ( v22 )
      {
        if ( (*(_DWORD *)(v7 + 184) & 0x800) != 0 )
        {
          v23 = std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(v7 + 208), v21);
          v22 = *(_QWORD *)(v4 + 56);
        }
        else
        {
          v23 = v21;
        }
        if ( std::_Lookup_range<unsigned short>(v23, v22) )
        {
LABEL_43:
          v30 = 1;
          goto LABEL_48;
        }
      }
      if ( v21 >= 0x100u )
      {
        v26 = *(_QWORD *)(v4 + 48);
        if ( v26 )
        {
          v27 = *(_WORD **)(v26 + 8);
          v28 = &v27[*(unsigned int *)(v26 + 4)];
          while ( v27 != v28 && *v27 != v21 )
            ++v27;
          if ( v27 != v28 )
            goto LABEL_43;
        }
        v29 = *(unsigned __int16 *)(v4 + 64);
        if ( (_WORD)v29 )
        {
          if ( (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(*(_QWORD *)(v7 + 208), v21, v29) )
            goto LABEL_43;
        }
        v31 = *(int **)(v4 + 72);
        if ( v31 )
        {
          v25 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v21, v31, *(_QWORD *)(a1 + 208)) == 0;
LABEL_46:
          v30 = 1;
          if ( !v25 )
            goto LABEL_48;
        }
      }
      else
      {
        v24 = *(_QWORD *)(v4 + 40);
        if ( v24 )
        {
          v25 = ((unsigned __int8)(1 << (v21 & 7)) & *(_BYTE *)(((unsigned __int64)v21 >> 3) + v24)) == 0;
          goto LABEL_46;
        }
      }
      v30 = 0;
LABEL_48:
      if ( v30 == (*(_BYTE *)(v4 + 12) & 1) )
      {
        v7 = a1;
        if ( ++v6 != v5 )
          continue;
      }
      return v6;
    }
  }
  do
  {
    v33 = *v6;
    v34 = v6;
    if ( *v6 == 10 )
      break;
    ++v6;
  }
  while ( v6 != a3 );
  result = v34 + 1;
  if ( v33 == 10 )
    return v34;
  return result;
}
