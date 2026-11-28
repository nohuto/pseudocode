/*
 * XREFs of sub_180278DE0 @ 0x180278DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     FreeIconList @ 0x180084FD0 (FreeIconList.c)
 *     sub_1800F7270 @ 0x1800F7270 (sub_1800F7270.c)
 */

WCHAR *__fastcall sub_180278DE0(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_1800F7270((__int64)lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x50u, v4, v5);
    else
      sub_1800687A0(lpMem);
  }
  return lpMem;
}
