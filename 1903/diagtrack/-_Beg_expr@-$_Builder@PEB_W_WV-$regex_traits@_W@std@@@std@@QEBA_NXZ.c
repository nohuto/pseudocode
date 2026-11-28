/*
 * XREFs of ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEBA_NXZ @ 0x180185F14
 * Callers:
 *     ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188988 (-_Trans@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // r8d
  unsigned int v3; // eax
  unsigned int v4; // ecx
  bool result; // al

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 1057024;
  v3 = *(_DWORD *)(v1 + 8);
  result = 1;
  if ( v3 > 0x14 || !_bittest(&v2, v3) )
  {
    if ( v3 != 2 )
      return 0;
    v4 = *(_DWORD *)(*(_QWORD *)(v1 + 24) + 8LL);
    if ( v4 > 0x14 || !_bittest(&v2, v4) )
      return 0;
  }
  return result;
}
