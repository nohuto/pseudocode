/*
 * XREFs of sub_1800F3B98 @ 0x1800F3B98
 * Callers:
 *     sub_1800F3AB8 @ 0x1800F3AB8 (sub_1800F3AB8.c)
 *     sub_180412A88 @ 0x180412A88 (sub_180412A88.c)
 *     sub_180418B44 @ 0x180418B44 (sub_180418B44.c)
 * Callees:
 *     <none>
 */

DirectUI::ElementWithHWND *__fastcall sub_1800F3B98(DirectUI::ElementWithHWND *a1)
{
  DirectUI::ElementWithHWND::ElementWithHWND(a1);
  *((_QWORD *)a1 + 39) = 0LL;
  *(_QWORD *)a1 = &off_18059EE18;
  return a1;
}
