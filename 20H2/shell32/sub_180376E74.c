/*
 * XREFs of sub_180376E74 @ 0x180376E74
 * Callers:
 *     sub_180377434 @ 0x180377434 (sub_180377434.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180376E74(HWND a1, int a2, int a3, UINT a4)
{
  if ( a3 == 2 )
    SendDlgItemMessageW(a1, a2, 0xF4u, 6uLL, 0LL);
  return CheckDlgButton(a1, a2, a4);
}
