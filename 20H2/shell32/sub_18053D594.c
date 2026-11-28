/*
 * XREFs of sub_18053D594 @ 0x18053D594
 * Callers:
 *     sub_18013A460 @ 0x18013A460 (sub_18013A460.c)
 *     sub_18013A470 @ 0x18013A470 (sub_18013A470.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     FreeIconList @ 0x180084FD0 (FreeIconList.c)
 *     sub_18053D400 @ 0x18053D400 (sub_18053D400.c)
 */

WCHAR *__fastcall sub_18053D594(WCHAR *lpMem, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  sub_18053D400((__int64)lpMem);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(lpMem, 0x178u, v4, v5);
    else
      sub_1800687A0(lpMem);
  }
  return lpMem;
}
