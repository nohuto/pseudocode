/*
 * XREFs of sub_1803389D0 @ 0x1803389D0
 * Callers:
 *     sub_180338D28 @ 0x180338D28 (sub_180338D28.c)
 *     sub_180338E8C @ 0x180338E8C (sub_180338E8C.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1803389D0(__int64 a1, HWND a2)
{
  HWND DlgItem; // rax
  BOOL v4; // ebx
  HWND v5; // rax
  HWND v6; // rax

  DlgItem = GetDlgItem(a2, 276);
  v4 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL) == 1;
  v5 = GetDlgItem(a2, 271);
  EnableWindow(v5, v4);
  v6 = GetDlgItem(a2, 273);
  return EnableWindow(v6, v4);
}
