/*
 * XREFs of sub_180324950 @ 0x180324950
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C060 @ 0x18001C060 (sub_18001C060.c)
 *     sub_18001C0D4 @ 0x18001C0D4 (sub_18001C0D4.c)
 */

__int64 __fastcall sub_180324950(__int64 a1, const WCHAR *a2, int a3, __int64 a4, WCHAR *a5, unsigned int a6)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( a3 )
  {
    if ( a3 == 1 )
      return sub_1801F0370(a2, a3, hInstance, (__int64)&off_1805D5860, a5, a6);
    if ( a3 == 2 )
    {
LABEL_8:
      LOBYTE(v6) = sub_18001C0D4(a2, a3 & 4, (__int64)&off_1805D5860) == 0;
      return v6;
    }
    if ( a3 != 4 )
    {
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return 2147500033LL;
        goto LABEL_8;
      }
      return sub_1801F0370(a2, a3, hInstance, (__int64)&off_1805D5860, a5, a6);
    }
  }
  return sub_18001C060((const CHAR *)a2, a3, (__int64)&off_1805D5860, (__int64)a5, a6);
}
