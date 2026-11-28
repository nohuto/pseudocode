/*
 * XREFs of SHELL32_901 @ 0x1804AEB60
 * Callers:
 *     sub_1804C23F4 @ 0x1804C23F4 (sub_1804C23F4.c)
 *     sub_1804DCA04 @ 0x1804DCA04 (sub_1804DCA04.c)
 *     sub_1804DCBF0 @ 0x1804DCBF0 (sub_1804DCBF0.c)
 *     sub_1804E4F40 @ 0x1804E4F40 (sub_1804E4F40.c)
 *     sub_1805668C8 @ 0x1805668C8 (sub_1805668C8.c)
 *     sub_180567450 @ 0x180567450 (sub_180567450.c)
 *     sub_180567680 @ 0x180567680 (sub_180567680.c)
 *     sub_180567F64 @ 0x180567F64 (sub_180567F64.c)
 *     sub_1805684BC @ 0x1805684BC (sub_1805684BC.c)
 *     sub_18056872C @ 0x18056872C (sub_18056872C.c)
 *     sub_180568850 @ 0x180568850 (sub_180568850.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

signed int __fastcall SHELL32_901(int a1, LPARAM a2)
{
  WPARAM v3; // rbx
  HWND ShellWindow; // rcx

  v3 = a1;
  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
    return -2147467259;
  if ( (((_DWORD)v3 - 4) & 0xFFFFFFF8) == 0 && (_DWORD)v3 != 7 )
    return SendMessageW(ShellWindow, 0x52Cu, v3, a2);
  if ( PostMessageW(ShellWindow, 0x52Cu, v3, a2) )
    return 0;
  return sub_180036360();
}
