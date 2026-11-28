/*
 * XREFs of sub_1803D2D90 @ 0x1803D2D90
 * Callers:
 *     sub_1803D3870 @ 0x1803D3870 (sub_1803D3870.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1803D3C64 @ 0x1803D3C64 (sub_1803D3C64.c)
 */

__int64 __fastcall sub_1803D2D90(__int64 a1, int a2, const WCHAR *a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v8; // esi
  int v9; // edx

  result = 2147549183LL;
  if ( !*(_DWORD *)(a1 + 168) )
  {
    v8 = 0;
    v9 = a2 - 2;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        v8 = 2;
        if ( (*(_BYTE *)(a1 + 104) & 2) != 0 && !*(_DWORD *)(a1 + 116) )
          return 2147942487LL;
      }
    }
    else
    {
      v8 = 1;
    }
    sub_1800A6FD0((volatile __int64 *)(a1 + 200 + 8LL * v8), a3);
    *(_DWORD *)(a1 + 4LL * v8 + 240) = a4;
    return sub_1803D3C64(a1 - 8, v8, a3, a4);
  }
  return result;
}
