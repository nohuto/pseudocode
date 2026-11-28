/*
 * XREFs of sub_18054B26C @ 0x18054B26C
 * Callers:
 *     sub_18013A610 @ 0x18013A610 (sub_18013A610.c)
 *     sub_18013A620 @ 0x18013A620 (sub_18013A620.c)
 *     sub_18013A630 @ 0x18013A630 (sub_18013A630.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     FreeIconList @ 0x180084FD0 (FreeIconList.c)
 *     sub_18054B140 @ 0x18054B140 (sub_18054B140.c)
 */

WCHAR *__fastcall sub_18054B26C(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_18054B140(lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x248u, v4, v5);
    else
      sub_1800687A0(lpMem);
  }
  return lpMem;
}
