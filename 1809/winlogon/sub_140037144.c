/*
 * XREFs of sub_140037144 @ 0x140037144
 * Callers:
 *     sub_140036F0C @ 0x140036F0C (sub_140036F0C.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_140037144(unsigned int a1, int a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  int v9; // esi
  LSTATUS v10; // r14d
  DWORD cbData; // [rsp+30h] [rbp-50h] BYREF
  DWORD Type; // [rsp+34h] [rbp-4Ch] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  WCHAR ValueName[24]; // [rsp+48h] [rbp-38h] BYREF

  v4 = 0;
  cbData = 4;
  *a3 = 0;
  *a4 = 0x80000000;
  v9 = 0;
  memset(ValueName, 0, 0x2CuLL);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Policies\\Microsoft\\FeatureManagement\\Overrides",
          0,
          0x20019u,
          &hKey) )
  {
    if ( a2 )
    {
      sub_1400221D0((wchar_t *)ValueName, 22LL, L"%lu_variant", a1);
      if ( !RegQueryValueExW(hKey, ValueName, 0LL, &Type, Data, &cbData)
        && Type == 4
        && cbData == 4
        && *(_DWORD *)Data <= 0xFFu )
      {
        *a4 = *(_DWORD *)Data;
        v9 = 1;
      }
    }
    sub_1400221D0((wchar_t *)ValueName, 22LL, L"%lu", a1);
    v10 = RegQueryValueExW(hKey, ValueName, 0LL, &Type, Data, &cbData);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( !v10 && Type == 4 && cbData == 4 )
    {
      *a3 = (*(_DWORD *)Data != 0) + 1;
      return 1;
    }
  }
  if ( !a2 || v9 )
    return 1;
  return v4;
}
