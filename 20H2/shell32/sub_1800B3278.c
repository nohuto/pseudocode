/*
 * XREFs of sub_1800B3278 @ 0x1800B3278
 * Callers:
 *     sub_1800B31D4 @ 0x1800B31D4 (sub_1800B31D4.c)
 *     sub_180424110 @ 0x180424110 (sub_180424110.c)
 *     sub_180559A68 @ 0x180559A68 (sub_180559A68.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 */

__int64 __fastcall sub_1800B3278(_DWORD *a1, LPVOID *a2, LPVOID *a3, _DWORD *a4)
{
  LSTATUS v8; // eax
  bool v9; // sf
  LSTATUS v10; // eax
  int v11; // ebx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  *a4 = 1;
  v8 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks\\UIStatusCacheDebugOverride",
         0,
         0x20019u,
         &hKey);
  v9 = v8 < 0;
  if ( v8 > 0 )
    v9 = 1;
  if ( !v9 )
    goto LABEL_12;
  v10 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\UIStatusCache",
          0,
          0x20019u,
          &hKey);
  v11 = v10;
  if ( v10 > 0 )
    v11 = (unsigned __int16)v10 | 0x80070000;
  if ( v11 >= 0 )
  {
LABEL_12:
    v11 = sub_180068D9C(hKey, 0LL, L"UIStatus", a1);
    if ( v11 >= 0 )
    {
      v11 = sub_180068D9C(hKey, 0LL, L"OnlyMember", a4);
      if ( v11 >= 0 )
      {
        if ( a2 )
        {
          sub_1800AA85C(hKey, 0LL, L"Modifier", 2u, a2);
          sub_1800AA85C(hKey, 0LL, L"ModifierSystem", 2u, a3);
        }
      }
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v11;
}
