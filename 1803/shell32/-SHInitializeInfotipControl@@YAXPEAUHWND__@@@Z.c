/*
 * XREFs of ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x1801A7110
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180353338 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18039B460 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SHInitializeInfotipControl(HWND hWnd)
{
  __int16 v2; // ax

  SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
  SendMessageW(hWnd, 0x403u, 2uLL, 0x7FFFLL);
  v2 = SendMessageW(hWnd, 0x415u, 3uLL, 0LL);
  SendMessageW(hWnd, 0x403u, 3uLL, (unsigned __int16)(2 * v2));
  SendMessageW(hWnd, 0x41Au, 0LL, (LPARAM)&qword_180580AC8);
  SendMessageW(hWnd, 0x418u, 0LL, 300LL);
}
