/*
 * XREFs of sub_1804B6D24 @ 0x1804B6D24
 * Callers:
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1804B6D24(HWND hDlg, int a2, int a3, int a4, __int64 a5, int a6)
{
  __int64 v7; // rdi
  HANDLE ImageW; // rax

  v7 = a4;
  if ( a6 )
    CheckRadioButton(hDlg, a2, a3, a4);
  ImageW = *(HANDLE *)(a5 + 8 * v7 - 240776);
  if ( !ImageW )
  {
    ImageW = LoadImageW(hInstance, (LPCWSTR)(unsigned __int16)(v7 - 30100 + 184), 1u, 0, 0, 0x40u);
    *(_QWORD *)(a5 + 8 * v7 - 240776) = ImageW;
  }
  return SendDlgItemMessageW(hDlg, (((int)v7 - 30100) >> 1) + 30110, 0x170u, (WPARAM)ImageW, 0LL);
}
