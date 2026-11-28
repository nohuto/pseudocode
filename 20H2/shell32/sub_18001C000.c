/*
 * XREFs of sub_18001C000 @ 0x18001C000
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C060 @ 0x18001C060 (sub_18001C060.c)
 *     sub_18001C0D4 @ 0x18001C0D4 (sub_18001C0D4.c)
 *     sub_1803B1740 @ 0x1803B1740 (sub_1803B1740.c)
 */

__int64 __fastcall sub_18001C000(__int64 a1, const CHAR *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !(_DWORD)a3 )
    return sub_18001C060((_DWORD)a2, a3, (unsigned int)&off_1805967F8, a5, a6);
  if ( (_DWORD)a3 != 1 )
  {
    if ( (_DWORD)a3 == 2 )
    {
LABEL_9:
      LOBYTE(v6) = sub_18001C0D4(a2) == 0;
      return v6;
    }
    if ( (_DWORD)a3 == 4 )
      return sub_18001C060((_DWORD)a2, a3, (unsigned int)&off_1805967F8, a5, a6);
    if ( (_DWORD)a3 != 5 )
    {
      if ( (_DWORD)a3 != 6 )
        return 2147500033LL;
      goto LABEL_9;
    }
  }
  return sub_1803B1740(a1, a2, a3, a5, a6);
}
