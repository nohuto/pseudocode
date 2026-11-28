/*
 * XREFs of sub_180324A60 @ 0x180324A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801CC0E8 @ 0x1801CC0E8 (sub_1801CC0E8.c)
 *     sub_180325514 @ 0x180325514 (sub_180325514.c)
 */

__int64 __fastcall sub_180324A60(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  result = sub_1801CC0E8(a2, (__int64)&off_1805D5860, &v6);
  v5 = 0LL;
  if ( (int)result >= 0 )
  {
    if ( v6 )
    {
      return 2147500037LL;
    }
    else
    {
      LOBYTE(v5) = (*(_DWORD *)(a2 + 4) & 0x50000000) == 0;
      return sub_180325514(a1 - 16, v5);
    }
  }
  return result;
}
