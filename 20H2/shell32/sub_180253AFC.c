/*
 * XREFs of sub_180253AFC @ 0x180253AFC
 * Callers:
 *     sub_180251000 @ 0x180251000 (sub_180251000.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_180253500 @ 0x180253500 (sub_180253500.c)
 * Callees:
 *     <none>
 */

UINT sub_180253AFC()
{
  UINT result; // eax

  result = dword_1806DB2E0;
  if ( !dword_1806DB2E0 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_1806DB2E0 = result;
  }
  return result;
}
