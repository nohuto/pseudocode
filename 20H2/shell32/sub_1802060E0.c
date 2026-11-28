/*
 * XREFs of sub_1802060E0 @ 0x1802060E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802060E0(__int64 a1, const WCHAR *a2)
{
  LPWSTR *v2; // rdi
  HRESULT v5; // ebx
  HWND v6; // rcx

  v2 = (LPWSTR *)(a1 + 96);
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  *v2 = 0LL;
  v5 = SHStrDupW(a2, v2);
  if ( v5 >= 0 )
  {
    v6 = *(HWND *)(a1 + 48);
    if ( v6 )
      SetWindowTextW(v6, *v2);
  }
  return (unsigned int)v5;
}
