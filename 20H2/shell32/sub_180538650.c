/*
 * XREFs of sub_180538650 @ 0x180538650
 * Callers:
 *     sub_18013A240 @ 0x18013A240 (sub_18013A240.c)
 *     sub_18013A250 @ 0x18013A250 (sub_18013A250.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     FreeIconList @ 0x180084FD0 (FreeIconList.c)
 *     sub_180538560 @ 0x180538560 (sub_180538560.c)
 */

WCHAR *__fastcall sub_180538650(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_180538560((__int64)lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x230u, v4, v5);
    else
      sub_1800687A0(lpMem);
  }
  return lpMem;
}
