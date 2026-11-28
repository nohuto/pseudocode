/*
 * XREFs of sub_180551840 @ 0x180551840
 * Callers:
 *     sub_18013A820 @ 0x18013A820 (sub_18013A820.c)
 *     sub_18013A830 @ 0x18013A830 (sub_18013A830.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     FreeIconList @ 0x180084FD0 (FreeIconList.c)
 *     sub_180551754 @ 0x180551754 (sub_180551754.c)
 */

WCHAR *__fastcall sub_180551840(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_180551754((__int64)lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x168u, v4, v5);
    else
      sub_1800687A0(lpMem);
  }
  return lpMem;
}
