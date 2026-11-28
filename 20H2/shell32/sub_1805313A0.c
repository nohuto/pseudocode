/*
 * XREFs of sub_1805313A0 @ 0x1805313A0
 * Callers:
 *     sub_180139AB0 @ 0x180139AB0 (sub_180139AB0.c)
 *     sub_180139AC0 @ 0x180139AC0 (sub_180139AC0.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     FreeIconList @ 0x180084FD0 (FreeIconList.c)
 *     sub_180531258 @ 0x180531258 (sub_180531258.c)
 */

WCHAR *__fastcall sub_1805313A0(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_180531258((__int64)lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x228u, v4, v5);
    else
      sub_1800687A0(lpMem);
  }
  return lpMem;
}
