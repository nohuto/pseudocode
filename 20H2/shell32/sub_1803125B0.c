/*
 * XREFs of sub_1803125B0 @ 0x1803125B0
 * Callers:
 *     sub_180307810 @ 0x180307810 (sub_180307810.c)
 *     sub_1803127F4 @ 0x1803127F4 (sub_1803127F4.c)
 * Callees:
 *     sub_18030FA00 @ 0x18030FA00 (sub_18030FA00.c)
 *     sub_18031245C @ 0x18031245C (sub_18031245C.c)
 */

void __fastcall sub_1803125B0(DirectUI::NativeHWNDHost *a1)
{
  HWND HWND; // rax

  if ( (unsigned int)sub_18030FA00((__int64)a1, 0) == 1
    || (HWND = DirectUI::NativeHWNDHost::GetHWND(a1),
        (unsigned int)ShellMessageBoxWrapW(hInstance, HWND, 33154LL, 33153LL, 4) == 6) )
  {
    sub_18031245C((__int64)a1);
  }
}
