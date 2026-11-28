/*
 * XREFs of sub_1802146F4 @ 0x1802146F4
 * Callers:
 *     sub_1800F89B8 @ 0x1800F89B8 (sub_1800F89B8.c)
 *     SHELL32_831 @ 0x18021B8C0 (SHELL32_831.c)
 *     sub_180511DA4 @ 0x180511DA4 (sub_180511DA4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802146F4(__int64 a1, __int64 a2)
{
  unsigned __int16 KeyboardLayout; // ax

  KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
  return sub_180214730(a1, KeyboardLayout, a2);
}
