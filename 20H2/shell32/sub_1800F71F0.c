/*
 * XREFs of sub_1800F71F0 @ 0x1800F71F0
 * Callers:
 *     sub_1800F71B0 @ 0x1800F71B0 (sub_1800F71B0.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     FreeIconList @ 0x180084FD0 (FreeIconList.c)
 *     sub_1800F7234 @ 0x1800F7234 (sub_1800F7234.c)
 */

WCHAR *__fastcall sub_1800F71F0(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_1800F7234();
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x78u, v4, v5);
    else
      sub_1800687A0(lpMem);
  }
  return lpMem;
}
