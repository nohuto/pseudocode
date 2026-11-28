/*
 * XREFs of sub_1801D7150 @ 0x1801D7150
 * Callers:
 *     sub_1801CB48C @ 0x1801CB48C (sub_1801CB48C.c)
 *     sub_1801CC920 @ 0x1801CC920 (sub_1801CC920.c)
 *     sub_1801CD934 @ 0x1801CD934 (sub_1801CD934.c)
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 *     sub_1801CEDD4 @ 0x1801CEDD4 (sub_1801CEDD4.c)
 *     sub_1801D0B08 @ 0x1801D0B08 (sub_1801D0B08.c)
 *     sub_1801D58A0 @ 0x1801D58A0 (sub_1801D58A0.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1801D7150(__int64 a1, unsigned int a2)
{
  HWND DlgItem; // rax

  *(_DWORD *)(a1 + 772) = a2;
  DlgItem = GetDlgItem(*(HWND *)(a1 + 696), 14683);
  return SendMessageW(DlgItem, 0x402u, a2, 0LL);
}
