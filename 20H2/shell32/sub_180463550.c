/*
 * XREFs of sub_180463550 @ 0x180463550
 * Callers:
 *     sub_180462F10 @ 0x180462F10 (sub_180462F10.c)
 * Callees:
 *     sub_18011C478 @ 0x18011C478 (sub_18011C478.c)
 *     sub_180301344 @ 0x180301344 (sub_180301344.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::AccessibleButton *__fastcall sub_180463550(DirectUI::AccessibleButton *a1)
{
  char v2; // al
  __int64 v3; // rdx

  DirectUI::AccessibleButton::AccessibleButton(a1);
  v2 = sub_18011C478();
  sub_180301344((_DWORD *)a1 + 54, v3, v2 == 0 ? 2 : 0);
  *(_QWORD *)a1 = &off_1805C8A48;
  return a1;
}
