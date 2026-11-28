/*
 * XREFs of ?_Better_match@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NXZ @ 0x180082BF8
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180082350 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Better_match(
        __int64 a1)
{
  unsigned int i; // r9d
  unsigned __int64 v3; // rdx
  int v4; // r11d
  __int64 v5; // rax
  __int64 v6; // r11
  __int64 v7; // rdx
  __int64 v8; // rcx

  for ( i = 0; i < *(_DWORD *)(a1 + 196); ++i )
  {
    v3 = (unsigned __int64)i >> 5;
    v4 = 1 << (i & 0x1F);
    if ( (v4 & *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * v3)) != 0 && (v4 & *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v3)) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 104);
      v6 = *(_QWORD *)(a1 + 40);
      v7 = *(_QWORD *)(v5 + 16LL * i);
      v8 = *(_QWORD *)(v6 + 16LL * i);
      if ( v7 != v8 )
        return (__int64)((v7 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v8 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
      v7 = *(_QWORD *)(v5 + 16LL * i + 8);
      v8 = *(_QWORD *)(v6 + 16LL * i + 8);
      if ( v7 != v8 )
        return (__int64)((v7 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v8 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
    }
  }
  return 0;
}
