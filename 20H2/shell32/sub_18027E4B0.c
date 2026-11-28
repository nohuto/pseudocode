/*
 * XREFs of sub_18027E4B0 @ 0x18027E4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     FreeIconList @ 0x180084FD0 (FreeIconList.c)
 *     sub_18027E0D8 @ 0x18027E0D8 (sub_18027E0D8.c)
 */

WCHAR *__fastcall sub_18027E4B0(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_18027E0D8(lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x258u, v4, v5);
    else
      sub_1800687A0(lpMem);
  }
  return lpMem;
}
