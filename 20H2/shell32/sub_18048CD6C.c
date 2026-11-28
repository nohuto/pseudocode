/*
 * XREFs of sub_18048CD6C @ 0x18048CD6C
 * Callers:
 *     sub_18048CA4C @ 0x18048CA4C (sub_18048CA4C.c)
 *     sub_18048CDC0 @ 0x18048CDC0 (sub_18048CDC0.c)
 *     sub_18048E27C @ 0x18048E27C (sub_18048E27C.c)
 *     sub_18048E964 @ 0x18048E964 (sub_18048E964.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048CD6C(__int64 a1, WCHAR *a2, __int64 a3, _WORD *a4, unsigned int a5)
{
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13058, a2, 260);
  return SHELL32_970(a2, a4, a5, 0LL);
}
