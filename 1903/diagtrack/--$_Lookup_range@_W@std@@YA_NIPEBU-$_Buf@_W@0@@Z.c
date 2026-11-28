/*
 * XREFs of ??$_Lookup_range@_W@std@@YA_NIPEBU?$_Buf@_W@0@@Z @ 0x18017B3A8
 * Callers:
 *     ?_Do_class@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180186E98 (-_Do_class@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1801885EC (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Lookup_range<wchar_t>(unsigned int a1, __int64 a2)
{
  unsigned int v2; // r10d
  __int64 v3; // r8
  __int64 v4; // r9

  v2 = *(_DWORD *)(a2 + 4);
  v3 = 0LL;
  if ( !v2 )
    return 0;
  v4 = *(_QWORD *)(a2 + 8);
  while ( *(unsigned __int16 *)(v4 + 2 * v3) > a1 || a1 > *(unsigned __int16 *)(v4 + 2LL * (unsigned int)(v3 + 1)) )
  {
    v3 = (unsigned int)(v3 + 2);
    if ( (unsigned int)v3 >= v2 )
      return 0;
  }
  return 1;
}
