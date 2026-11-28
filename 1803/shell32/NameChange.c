/*
 * XREFs of NameChange @ 0x180152B6C
 * Callers:
 *     PickIconDlgProc @ 0x180152BF0 (PickIconDlgProc.c)
 * Callees:
 *     <none>
 */

int __fastcall NameChange(__int64 a1)
{
  const WCHAR *v1; // rbx

  v1 = (const WCHAR *)(a1 + 564);
  GetDlgItemTextW(*(HWND *)(a1 + 32), 12290, (LPWSTR)(a1 + 564), 260);
  return lstrcmpiW(v1, (LPCWSTR)(a1 + 44));
}
