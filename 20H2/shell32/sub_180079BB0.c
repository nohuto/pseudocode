/*
 * XREFs of sub_180079BB0 @ 0x180079BB0
 * Callers:
 *     sub_180003320 @ 0x180003320 (sub_180003320.c)
 *     sub_18002E480 @ 0x18002E480 (sub_18002E480.c)
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 *     sub_1801CB8F0 @ 0x1801CB8F0 (sub_1801CB8F0.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1802302B0 @ 0x1802302B0 (sub_1802302B0.c)
 *     SHELL32_702 @ 0x1802325F0 (SHELL32_702.c)
 *     sub_18032EC80 @ 0x18032EC80 (sub_18032EC80.c)
 *     sub_18035C780 @ 0x18035C780 (sub_18035C780.c)
 *     sub_18041C230 @ 0x18041C230 (sub_18041C230.c)
 *     sub_18042D0A0 @ 0x18042D0A0 (sub_18042D0A0.c)
 *     sub_180433150 @ 0x180433150 (sub_180433150.c)
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 *     sub_180459BA4 @ 0x180459BA4 (sub_180459BA4.c)
 * Callees:
 *     <none>
 */

HMENU __fastcall sub_180079BB0(HINSTANCE a1, unsigned __int16 a2)
{
  HMENU result; // rax
  HMENU v3; // rdi
  HMENU SubMenu; // rbx

  result = LoadMenuW(a1, (LPCWSTR)a2);
  v3 = result;
  if ( result )
  {
    SubMenu = GetSubMenu(result, 0);
    RemoveMenu(v3, 0, 0x400u);
    DestroyMenu(v3);
    return SubMenu;
  }
  return result;
}
