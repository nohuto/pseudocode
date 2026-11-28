/*
 * XREFs of RssUpdateMatch @ 0x1C01B8424
 * Callers:
 *     RssRunLoadDistribution @ 0x1C02541E0 (RssRunLoadDistribution.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssUpdateMatch(
        _DWORD *a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int16 a6,
        unsigned __int64 *a7,
        unsigned __int16 *a8)
{
  __int64 result; // rax

  if ( *a1 <= a2 )
  {
    result = a3 + a5;
    if ( a3 + a5 < a4 && (*a1 < a2 || a5 > *a7) )
    {
      result = a6;
      *a7 = a5;
      *a1 = a2;
      *a8 = a6;
    }
  }
  return result;
}
