/*
 * XREFs of TelpReadUsersPolicySetting @ 0x1801F702C
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x1801F6E8C (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x1801F6F84 (TelpReadMdmSetting.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18003E8B8 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1801F6490 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     TelpReadRegistryDword @ 0x1801F65EC (TelpReadRegistryDword.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1801F6758 (TelGetLocalAllowTelemetryRegPath.c)
 */

__int64 __fastcall TelpReadUsersPolicySetting(_BYTE *a1, int *a2, const WCHAR *a3)
{
  DWORD v3; // edi
  int v6; // r14d
  WCHAR *v7; // rsi
  char v8; // r12
  wchar_t *LocalAllowTelemetryRegPath; // rax
  __int64 v10; // rdx
  int v11; // ebx
  const unsigned __int16 *v12; // r8
  LSTATUS v13; // eax
  LSTATUS v14; // eax
  SIZE_T v15; // rbx
  HANDLE ProcessHeap; // rax
  LSTATUS v17; // eax
  LSTATUS v18; // eax
  HANDLE v19; // rax
  DWORD cbMaxSubKeyLen; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cSubKeys; // [rsp+64h] [rbp-9Ch] BYREF
  int pvData; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpValue; // [rsp+80h] [rbp-80h]
  WCHAR SubKey[264]; // [rsp+90h] [rbp-70h] BYREF

  v3 = 0;
  lpValue = a3;
  *a1 = 1;
  hKey = 0LL;
  v6 = 3;
  v7 = 0LL;
  v8 = 0;
  memset_0(SubKey, 0, 0x208uLL);
  LocalAllowTelemetryRegPath = (wchar_t *)TelGetLocalAllowTelemetryRegPath();
  v11 = StringCchCopyW((wchar_t *)SubKey, 0x104uLL, LocalAllowTelemetryRegPath);
  if ( v11 >= 0 )
  {
    v11 = StringCchCatW((unsigned __int16 *)SubKey, v10, v12);
    if ( v11 >= 0 )
    {
      v13 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey);
      v11 = v13;
      if ( v13 > 0 )
        v11 = (unsigned __int16)v13 | 0x80070000;
      if ( v11 >= 0 )
      {
        cSubKeys = 0;
        cbMaxSubKeyLen = 0;
        v14 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        v11 = v14;
        if ( v14 > 0 )
          v11 = (unsigned __int16)v14 | 0x80070000;
        if ( v11 >= 0 )
        {
          v15 = 2LL * (cbMaxSubKeyLen + 1);
          ProcessHeap = GetProcessHeap();
          v7 = (WCHAR *)HeapAlloc(ProcessHeap, 0, v15);
          if ( !v7 )
          {
            v11 = -2147024882;
            goto LABEL_29;
          }
          if ( !cSubKeys )
            goto LABEL_23;
          do
          {
            cchName = cbMaxSubKeyLen + 1;
            v17 = RegEnumKeyExW(hKey, v3, v7, &cchName, 0LL, 0LL, 0LL, 0LL);
            v11 = v17;
            if ( v17 > 0 )
              v11 = (unsigned __int16)v17 | 0x80070000;
            if ( v11 != -2147024894 )
            {
              if ( v11 < 0 )
                goto LABEL_25;
              v18 = TelpReadRegistryDword(&pvData, hKey, v7, lpValue);
              v11 = v18;
              if ( v18 != -2147024894 )
              {
                if ( v18 < 0 )
                  goto LABEL_25;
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
LABEL_23:
            *a1 = 0;
          v11 = 0;
        }
      }
    }
  }
LABEL_25:
  if ( v11 == -2147024894 )
  {
    v11 = 0;
    *a1 = 0;
  }
  if ( v7 )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v7);
  }
LABEL_29:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v11;
}
