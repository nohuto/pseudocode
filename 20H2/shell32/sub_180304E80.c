/*
 * XREFs of sub_180304E80 @ 0x180304E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180304E80(__int64 a1, HWND *a2)
{
  HWND HWND; // rax

  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 72));
  *a2 = HWND;
  return HWND == 0LL ? 0x80004005 : 0;
}
