/*
 * XREFs of sub_1801D3DEC @ 0x1801D3DEC
 * Callers:
 *     sub_1801D58A0 @ 0x1801D58A0 (sub_1801D58A0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1801D3DEC(__int64 a1, HWND a2)
{
  HWND DlgItem; // rax
  HWND v4; // rax

  DlgItem = GetDlgItem(a2, 14683);
  SendMessageW(DlgItem, 0x401u, 0LL, 65536000LL);
  v4 = GetDlgItem(a2, 14683);
  SendMessageW(v4, 0x402u, 0LL, 0LL);
  SetDlgItemTextW(a2, 14681, &pszStart);
  return SetDlgItemTextW(a2, 14680, &pszStart);
}
