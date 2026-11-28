/*
 * XREFs of ?_Is_wbound@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEBA_NXZ @ 0x180187A04
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180187B30 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Is_word@_W@std@@YA_N_W@Z @ 0x18017AD60 (--$_Is_word@_W@std@@YA_N_W@Z.c)
 */

char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Is_wbound(
        __int64 a1)
{
  int v1; // eax
  unsigned __int16 *v2; // rdx
  char v4; // r8
  unsigned __int16 v5; // cx
  unsigned __int16 *v6; // r9
  char v7; // al
  unsigned __int16 *v8; // r9
  bool v9; // al
  char v10; // r8

  v1 = *(_DWORD *)(a1 + 188);
  if ( (v1 & 0x100) == 0 )
  {
    v2 = *(unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 152) )
    {
      if ( v2 == *(unsigned __int16 **)(a1 + 160) )
        return (v1 & 0xC) == 0;
      v4 = 0;
      if ( (v1 & 4) != 0 )
        return v4;
      v5 = *v2;
      goto LABEL_10;
    }
  }
  v6 = *(unsigned __int16 **)a1;
  if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 160) )
  {
    v4 = 0;
    if ( (v1 & 8) != 0 )
      return v4;
    v5 = *(v6 - 1);
LABEL_10:
    v7 = std::_Is_word<wchar_t>(v5);
    if ( v7 != v4 )
      return 1;
    return v4;
  }
  std::_Is_word<wchar_t>(*(v6 - 1));
  v9 = std::_Is_word<wchar_t>(*v8);
  return v10 ^ v9;
}
