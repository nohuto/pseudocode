/*
 * XREFs of TelpReadMdmSetting @ 0x180194024
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801936B0 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x180193798 (TelpReadRegistryDword.c)
 */

LSTATUS __fastcall TelpReadMdmSetting(_DWORD *a1, int *a2)
{
  int v3; // edi
  char v4; // r15
  LSTATUS result; // eax
  int v6; // ebx
  char v7; // r14
  WCHAR *v8; // rbp
  int v9; // esi
  bool v10; // r12
  LSTATUS v11; // eax
  signed int v12; // ecx
  LSTATUS v13; // eax
  SIZE_T v14; // rbx
  HANDLE ProcessHeap; // rax
  bool v16; // si
  HANDLE v17; // rax
  DWORD v18; // ebx
  LSTATUS v19; // eax
  LSTATUS v20; // eax
  DWORD cchName; // [rsp+60h] [rbp-58h] BYREF
  int pvData; // [rsp+64h] [rbp-54h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-50h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+C0h] [rbp+8h] BYREF
  int *v25; // [rsp+C8h] [rbp+10h]
  DWORD cSubKeys; // [rsp+D0h] [rbp+18h] BYREF
  int v27; // [rsp+D8h] [rbp+20h] BYREF

  v25 = a2;
  *a1 = 1;
  v3 = 3;
  v27 = 3;
  v4 = 1;
  result = TelpReadRegistryDword(
             &v27,
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             L"AllowTelemetry_PolicyManager");
  if ( result == -2147024894 )
  {
    v4 = 0;
  }
  else if ( result < 0 )
  {
    return result;
  }
  v6 = 0;
  hKey = 0LL;
  v7 = 0;
  v8 = 0LL;
  v9 = 3;
  v10 = 1;
  v11 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection\\Users",
          0,
          0x20019u,
          &hKey);
  v12 = v11;
  if ( v11 > 0 )
    v12 = (unsigned __int16)v11 | 0x80070000;
  if ( v12 >= 0 )
  {
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v13 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v12 = v13;
    if ( v13 > 0 )
      v12 = (unsigned __int16)v13 | 0x80070000;
    if ( v12 >= 0 )
    {
      v14 = 2LL * (cbMaxSubKeyLen + 1);
      ProcessHeap = GetProcessHeap();
      v8 = (WCHAR *)HeapAlloc(ProcessHeap, 0, v14);
      if ( v8 )
      {
        v18 = 0;
        if ( cSubKeys )
        {
          do
          {
            cchName = cbMaxSubKeyLen + 1;
            v19 = RegEnumKeyExW(hKey, v18, v8, &cchName, 0LL, 0LL, 0LL, 0LL);
            v12 = v19;
            if ( v19 > 0 )
              v12 = (unsigned __int16)v19 | 0x80070000;
            if ( v12 != -2147024894 )
            {
              if ( v12 < 0 )
                goto LABEL_12;
              v20 = TelpReadRegistryDword(&pvData, hKey, v8, L"AllowTelemetry_PolicyManager");
              v12 = v20;
              if ( v20 != -2147024894 )
              {
                if ( v20 < 0 )
                  goto LABEL_12;
                v7 = 1;
                if ( pvData < v9 )
                  v9 = pvData;
              }
            }
            ++v18;
          }
          while ( v18 < cSubKeys );
          if ( v7 )
            v3 = v9;
        }
        v6 = 0;
        v12 = 0;
        v10 = v7 != 0;
      }
      else
      {
        v12 = -2147024882;
LABEL_12:
        v6 = 0;
      }
    }
  }
  if ( v12 != -2147024894 )
    v6 = v12;
  v16 = 0;
  if ( v12 != -2147024894 )
    v16 = v10;
  if ( v8 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v8);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v6 < 0 && v16 )
    return v6;
  if ( v4 || v16 )
  {
    if ( v27 < v3 )
      v3 = v27;
    *v25 = v3;
  }
  else
  {
    *a1 = 0;
  }
  return 0;
}
