/*
 * XREFs of ?_Better_match@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NXZ @ 0x180185D6C
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180187B30 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Better_match(
        __int64 a1)
{
  unsigned int v1; // r11d
  unsigned int v2; // r9d
  __int64 v4; // rdi
  int v5; // r8d
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rcx

  v1 = *(_DWORD *)(a1 + 196);
  v2 = 0;
  if ( !v1 )
    return 0;
  v4 = *(_QWORD *)(a1 + 72);
  while ( 1 )
  {
    v5 = 1 << (v2 & 0x1F);
    v6 = (unsigned __int64)v2 >> 5;
    if ( (v5 & *(_DWORD *)(v4 + 4 * v6)) != 0 && (v5 & *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v6)) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 40);
      v8 = *(_QWORD *)(a1 + 104);
      v9 = *(_QWORD *)(v7 + 16LL * v2);
      v10 = *(_QWORD *)(v8 + 16LL * v2);
      if ( v10 != v9 )
        break;
      v9 = *(_QWORD *)(v7 + 16LL * v2 + 8);
      v10 = *(_QWORD *)(v8 + 16LL * v2 + 8);
      if ( v10 != v9 )
        break;
    }
    if ( ++v2 >= v1 )
      return 0;
  }
  return (__int64)((v10 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v9 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
}
