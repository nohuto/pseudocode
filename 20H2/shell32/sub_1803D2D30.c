/*
 * XREFs of sub_1803D2D30 @ 0x1803D2D30
 * Callers:
 *     sub_1803D26D0 @ 0x1803D26D0 (sub_1803D26D0.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1803D3C64 @ 0x1803D3C64 (sub_1803D3C64.c)
 */

__int64 __fastcall sub_1803D2D30(__int64 a1, const WCHAR *a2)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*(_DWORD *)(a1 + 168) )
  {
    sub_1800A6FD0((volatile __int64 *)(a1 + 224), a2);
    return sub_1803D3C64(a1 - 8, 3LL, a2, 0LL);
  }
  return result;
}
