/*
 * XREFs of ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180186E98
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180187F00 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU?$_Sequence@_W@0@@Z @ 0x18017B184 (--$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU-$_Sequence@_W@0@@Z.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x18017B1FC (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x18017B3A8 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x18018942C (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x180189E6C (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_class(
        __int64 a1,
        __int64 a2)
{
  unsigned __int16 *v2; // r14
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // ax
  unsigned int *v7; // r8
  __int16 *v8; // r15
  int v9; // ebx
  __int16 *v10; // rax
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  __int64 v13; // r9
  bool v14; // zf
  __int64 v15; // rax
  _WORD *v16; // rcx
  _WORD *v17; // rdx
  __int64 v18; // r8
  unsigned int *v19; // rdx

  v2 = *(unsigned __int16 **)a1;
  v5 = **(_WORD **)a1;
  if ( (*(_DWORD *)(a1 + 184) & 0x100) != 0 )
  {
    v6 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL), v5);
    v2 = *(unsigned __int16 **)a1;
    v5 = v6;
  }
  v7 = *(unsigned int **)(a2 + 32);
  v8 = (__int16 *)(v2 + 1);
  v9 = 0;
  if ( !v7
    || (v10 = std::_Lookup_coll<wchar_t const *,wchar_t>((__int16 *)v2, *(__int16 **)(a1 + 160), v7),
        v10 == (__int16 *)v2) )
  {
    v11 = *(_QWORD *)(a2 + 56);
    if ( !v11
      || ((*(_DWORD *)(a1 + 184) & 0x800) == 0
        ? (v12 = v5)
        : (v12 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 208), v5), v11 = *(_QWORD *)(a2 + 56)),
          !std::_Lookup_range<wchar_t>(v12, v11)) )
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
          if ( (unsigned __int8)std::_Regex_traits<wchar_t>::isctype(*(_QWORD *)(a1 + 208), v5, v18) )
            goto LABEL_25;
        }
        v19 = *(unsigned int **)(a2 + 72);
        if ( !v19 )
          goto LABEL_26;
        v14 = std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v5, v19, *(_QWORD *)(a1 + 208)) == 0;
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
  if ( v9 == (*(_DWORD *)(a2 + 12) & 1) )
    return 0;
  *(_QWORD *)a1 = v8;
  return 1;
}
