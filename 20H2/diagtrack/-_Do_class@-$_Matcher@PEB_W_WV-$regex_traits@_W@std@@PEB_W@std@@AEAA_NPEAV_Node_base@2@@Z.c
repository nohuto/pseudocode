/*
 * XREFs of ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180013D50
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180013650 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU?$_Sequence@_W@0@@Z @ 0x180013F88 (--$_Lookup_coll@PEB_W_W@std@@YAPEB_WPEB_W0PEBU-$_Sequence@_W@0@@Z.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x18011AA74 (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x180208D48 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x180208EC8 (--$_Lookup_range@_W@std@@YA_NIPEBU-$_Buf@_W@0@@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x180211DBC (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_class(
        unsigned __int16 **a1,
        __int64 a2)
{
  unsigned __int16 *v2; // r14
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // r15
  int v8; // ebx
  __int64 v9; // r14
  __int64 v10; // r9
  bool v11; // zf
  __int64 v13; // rax
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  _WORD *v16; // rdx
  __int64 v17; // r8
  _WORD *v18; // rcx
  _WORD *v19; // rax
  __int64 v20; // rdx

  v2 = *a1;
  v5 = **a1;
  if ( ((_DWORD)a1[23] & 0x100) != 0 )
  {
    v6 = std::ctype<wchar_t>::tolower(*((_QWORD *)a1[26] + 1), v5);
    v2 = *a1;
    v5 = v6;
  }
  v7 = v2 + 1;
  v8 = 0;
  if ( *(_QWORD *)(a2 + 32) )
  {
    v13 = std::_Lookup_coll<wchar_t const *,wchar_t>(v2, a1[20]);
    if ( (unsigned __int16 *)v13 != v2 )
    {
      v7 = (unsigned __int16 *)v13;
LABEL_9:
      v8 = 1;
      goto LABEL_10;
    }
  }
  v9 = *(_QWORD *)(a2 + 56);
  if ( v9 )
  {
    v14 = ((_DWORD)a1[23] & 0x800) != 0 ? std::_Regex_traits<wchar_t>::translate(a1[26], v5) : v5;
    if ( (unsigned __int8)std::_Lookup_range<wchar_t>(v14, v9) )
      goto LABEL_9;
  }
  if ( v5 < 0x100u )
  {
    v10 = *(_QWORD *)(a2 + 40);
    if ( !v10 )
      goto LABEL_10;
    v11 = ((unsigned __int8)(1 << (v5 & 7)) & *(_BYTE *)(((unsigned __int64)v5 >> 3) + v10)) == 0;
LABEL_8:
    if ( v11 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v15 = *(_QWORD *)(a2 + 48);
  if ( v15 )
  {
    v16 = *(_WORD **)(v15 + 8);
    v17 = *(unsigned int *)(v15 + 4);
    v18 = v16;
    v19 = &v16[v17];
    if ( v16 != v19 )
    {
      do
      {
        if ( *v18 == v5 )
          break;
        ++v18;
      }
      while ( v18 != v19 );
    }
    if ( v18 != &v16[v17] )
      goto LABEL_9;
  }
  if ( *(_WORD *)(a2 + 64) && (unsigned __int8)std::_Regex_traits<wchar_t>::isctype(a1[26], v5) )
    goto LABEL_9;
  v20 = *(_QWORD *)(a2 + 72);
  if ( v20 )
  {
    v11 = (unsigned __int8)std::_Lookup_equiv<wchar_t,std::regex_traits<wchar_t>>(v5, v20, a1[26]) == 0;
    goto LABEL_8;
  }
LABEL_10:
  if ( v8 == (*(_DWORD *)(a2 + 12) & 1) )
    return 0;
  *a1 = v7;
  return 1;
}
