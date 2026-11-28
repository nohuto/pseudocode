/*
 * XREFs of sub_1801B5ACC @ 0x1801B5ACC
 * Callers:
 *     sub_1801B5B60 @ 0x1801B5B60 (sub_1801B5B60.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801B5ACC(__int64 a1)
{
  const WCHAR *v1; // rbx

  v1 = (const WCHAR *)(a1 + 564);
  GetDlgItemTextW(*(HWND *)(a1 + 32), 12290, (LPWSTR)(a1 + 564), 260);
  return lstrcmpiW(v1, (LPCWSTR)(a1 + 44));
}
