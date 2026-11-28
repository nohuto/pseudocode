/*
 * XREFs of sub_180492EA0 @ 0x180492EA0
 * Callers:
 *     sub_180493E00 @ 0x180493E00 (sub_180493E00.c)
 * Callees:
 *     sub_180492FD0 @ 0x180492FD0 (sub_180492FD0.c)
 */

__int64 __fastcall sub_180492EA0(__int64 a1, const WCHAR *a2)
{
  int v4; // eax
  __int64 result; // rax

  if ( a2 )
  {
    v4 = lstrlenW(a2);
    result = sub_180492FD0(a2, v4);
  }
  else
  {
    result = 2147500037LL;
  }
  if ( (int)result < 0 )
  {
    result = 31LL;
    *(_WORD *)(a1 + 8) = 31;
  }
  return result;
}
