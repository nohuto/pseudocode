/*
 * XREFs of sub_180510B10 @ 0x180510B10
 * Callers:
 *     sub_180246BE4 @ 0x180246BE4 (sub_180246BE4.c)
 *     sub_180246DAC @ 0x180246DAC (sub_180246DAC.c)
 *     sub_180246E84 @ 0x180246E84 (sub_180246E84.c)
 *     sub_180246F54 @ 0x180246F54 (sub_180246F54.c)
 *     sub_180247084 @ 0x180247084 (sub_180247084.c)
 *     sub_180510EA4 @ 0x180510EA4 (sub_180510EA4.c)
 * Callees:
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

HRESULT __fastcall sub_180510B10(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        const WCHAR *psz,
        const WCHAR *a6,
        char *Src)
{
  HRESULT result; // eax

  *(_DWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 28) = a3;
  result = SHStrDupW(a4, (LPWSTR *)(a1 + 48));
  if ( result >= 0 )
  {
    result = SHStrDupW(psz, (LPWSTR *)(a1 + 56));
    if ( result >= 0 )
    {
      if ( a6 )
        result = SHStrDupW(a6, (LPWSTR *)(a1 + 64));
      if ( result >= 0 )
      {
        if ( Src )
          return sub_1800D0680(Src, (_QWORD *)(a1 + 32));
      }
    }
  }
  return result;
}
