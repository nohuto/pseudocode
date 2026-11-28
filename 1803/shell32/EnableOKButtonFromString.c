/*
 * XREFs of EnableOKButtonFromString @ 0x1800D6C7C
 * Callers:
 *     EnableOKButtonFromID @ 0x1800D6C1C (EnableOKButtonFromID.c)
 *     ?MRUSelChange@@YAXPEAUHWND__@@@Z @ 0x1800D6F4C (-MRUSelChange@@YAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall EnableOKButtonFromString(HWND hWnd, LPWSTR pszPath)
{
  __int64 v4; // rax
  bool v5; // di
  BOOL v6; // ebx
  HWND DlgItem; // rax
  int result; // eax

  PathRemoveBlanksW(pszPath);
  v4 = -1LL;
  do
    ++v4;
  while ( pszPath[v4] );
  v5 = v4 != 0;
  v6 = v4 != 0;
  DlgItem = GetDlgItem(hWnd, 1);
  result = EnableWindow(DlgItem, v6);
  if ( v5 )
    return SendMessageW(hWnd, 0x401u, 1uLL, 0LL);
  return result;
}
