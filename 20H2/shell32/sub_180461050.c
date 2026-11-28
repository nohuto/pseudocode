/*
 * XREFs of sub_180461050 @ 0x180461050
 * Callers:
 *     sub_18045EED0 @ 0x18045EED0 (sub_18045EED0.c)
 *     sub_18045F500 @ 0x18045F500 (sub_18045F500.c)
 *     sub_18045F630 @ 0x18045F630 (sub_18045F630.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 *     sub_180460654 @ 0x180460654 (sub_180460654.c)
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180461050(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 64) )
  {
    if ( *(_DWORD *)(a1 + 44) == 2 )
      return result;
    result = 2147500037LL;
  }
  if ( (_DWORD)result == -2147467259 )
    return 2147943623LL;
  return result;
}
