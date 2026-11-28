/*
 * XREFs of sub_1800B6CC4 @ 0x1800B6CC4
 * Callers:
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     sub_1801F0480 @ 0x1801F0480 (sub_1801F0480.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 *     sub_180237484 @ 0x180237484 (sub_180237484.c)
 *     sub_180239404 @ 0x180239404 (sub_180239404.c)
 *     sub_180239608 @ 0x180239608 (sub_180239608.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B6CC4(HKEY a1, const WCHAR *a2, const WCHAR *a3, DWORD a4, BYTE *lpData, DWORD cbData)
{
  HKEY v8; // rdi
  unsigned int v9; // ebx
  LSTATUS v10; // eax
  HKEY hKey; // [rsp+50h] [rbp-48h] BYREF

  v8 = a1;
  v9 = 0;
  if ( a2 && *a2 )
  {
    v10 = RegCreateKeyExW(a1, a2, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
    a1 = hKey;
    v9 = v10;
  }
  else
  {
    hKey = a1;
  }
  if ( !v9 )
  {
    v9 = RegSetValueExW(a1, a3, 0, a4, lpData, cbData);
    if ( hKey != v8 )
      RegCloseKey(hKey);
  }
  return v9;
}
