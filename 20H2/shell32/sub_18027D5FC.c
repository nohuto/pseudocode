/*
 * XREFs of sub_18027D5FC @ 0x18027D5FC
 * Callers:
 *     sub_180043E10 @ 0x180043E10 (sub_180043E10.c)
 * Callees:
 *     sub_18027D720 @ 0x18027D720 (sub_18027D720.c)
 *     sub_18055A69C @ 0x18055A69C (sub_18055A69C.c)
 */

void __fastcall sub_18027D5FC(__int64 a1, unsigned int a2)
{
  if ( hDlg || !dword_1806DB570 && (hDlg = (HWND)sub_18055A69C(a1, 13120LL, 0LL, sub_18027D6A0, 0LL)) != 0LL )
  {
    sub_18027D720(a1, a2);
    if ( !dword_1806DB570 )
    {
      ShowWindow(hDlg, 9);
      SetForegroundWindow(hDlg);
    }
  }
  dword_1806DB570 = 1;
}
