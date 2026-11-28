/*
 * XREFs of ?_GetCurrentTimeZoneIndex@CTimeZoneLogicSingleton@@AEAA_KXZ @ 0x180109270
 * Callers:
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x180106AA0 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimeZoneLogicSingleton::_GetCurrentTimeZoneIndex(CTimeZoneLogicSingleton *this)
{
  unsigned __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rbx

  v1 = (unsigned __int64)*(&xmmword_1804661E0 + 1);
  v2 = 0LL;
  v3 = 0LL;
  if ( *(&xmmword_1804661E0 + 1) )
  {
    while ( CompareStringW(0x7Fu, 0, (PCNZWCH)(*((_QWORD *)xmmword_1804661E0 + v3) + 256LL), -1, word_1804660DA, -1) != 2 )
    {
      if ( ++v3 >= v1 )
        return v2;
    }
    return v3;
  }
  return v2;
}
