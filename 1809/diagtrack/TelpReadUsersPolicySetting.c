/*
 * XREFs of TelpReadUsersPolicySetting @ 0x1801EF274
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x1801EEE94 (TelpReadGroupPolicySetting.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x1801EE658 (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpReadUsersPolicySetting(_BYTE *a1, int *a2, const WCHAR *a3)
{
  DWORD v3; // edi
  int v6; // r14d
  WCHAR *v7; // rsi
  char v8; // r12
  LSTATUS v9; // eax
  signed int v10; // ebx
  LSTATUS v11; // eax
  SIZE_T v12; // rbx
  HANDLE ProcessHeap; // rax
  LSTATUS v14; // eax
  LSTATUS v15; // eax
  HANDLE v16; // rax
  int pvData; // [rsp+60h] [rbp-10h] BYREF
  DWORD cchName; // [rsp+64h] [rbp-Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-8h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+B0h] [rbp+40h] BYREF
  LPCWSTR lpValue; // [rsp+C0h] [rbp+50h]
  DWORD cSubKeys; // [rsp+C8h] [rbp+58h] BYREF

  lpValue = a3;
  v3 = 0;
  *a1 = 1;
  hKey = 0LL;
  v6 = 3;
  v7 = 0LL;
  v8 = 0;
  v9 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection\\Users",
         0,
         0x20019u,
         &hKey);
  v10 = v9;
  if ( v9 > 0 )
    v10 = (unsigned __int16)v9 | 0x80070000;
  if ( v10 >= 0 )
  {
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v11 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v10 = v11;
    if ( v11 > 0 )
      v10 = (unsigned __int16)v11 | 0x80070000;
    if ( v10 >= 0 )
    {
      v12 = 2LL * (cbMaxSubKeyLen + 1);
      ProcessHeap = GetProcessHeap();
      v7 = (WCHAR *)HeapAlloc(ProcessHeap, 0, v12);
      if ( !v7 )
      {
        v10 = -2147024882;
        goto LABEL_27;
      }
      if ( !cSubKeys )
        goto LABEL_21;
      do
      {
        cchName = cbMaxSubKeyLen + 1;
        v14 = RegEnumKeyExW(hKey, v3, v7, &cchName, 0LL, 0LL, 0LL, 0LL);
        v10 = v14;
        if ( v14 > 0 )
          v10 = (unsigned __int16)v14 | 0x80070000;
        if ( v10 != -2147024894 )
        {
          if ( v10 < 0 )
            goto LABEL_23;
          v15 = TelpReadRegistryDword(&pvData, hKey, v7, lpValue);
          v10 = v15;
          if ( v15 != -2147024894 )
          {
            if ( v15 < 0 )
              goto LABEL_23;
            v8 = 1;
            if ( pvData < v6 )
              v6 = pvData;
          }
        }
        ++v3;
      }
      while ( v3 < cSubKeys );
      if ( v8 )
        *a2 = v6;
      else
LABEL_21:
        *a1 = 0;
      v10 = 0;
    }
  }
LABEL_23:
  if ( v10 == -2147024894 )
  {
    v10 = 0;
    *a1 = 0;
  }
  if ( v7 )
  {
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v7);
  }
LABEL_27:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v10;
}
