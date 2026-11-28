/*
 * XREFs of sub_180102D64 @ 0x180102D64
 * Callers:
 *     sub_180102CF4 @ 0x180102CF4 (sub_180102CF4.c)
 *     sub_180103374 @ 0x180103374 (sub_180103374.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180102D64(HWND hWnd, LPWSTR pszPath)
{
  __int64 v4; // rdi
  HWND DlgItem; // rax
  int result; // eax

  PathRemoveBlanksW(pszPath);
  v4 = -1LL;
  do
    ++v4;
  while ( pszPath[v4] );
  DlgItem = GetDlgItem(hWnd, 1);
  result = EnableWindow(DlgItem, v4 != 0);
  if ( v4 )
    return SendMessageW(hWnd, 0x401u, 1uLL, 0LL);
  return result;
}
