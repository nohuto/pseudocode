/*
 * XREFs of TelpReadUsersPolicySetting @ 0x1800FB26C
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x1800FA210 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x1800FA904 (TelpReadMdmSetting.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800FB568 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800FB5D4 (TelGetLocalAllowTelemetryRegPath.c)
 *     TelpReadRegistryDword @ 0x1800FBA80 (TelpReadRegistryDword.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 */

__int64 __fastcall TelpReadUsersPolicySetting(_BYTE *a1, int *a2, const WCHAR *a3)
{
  DWORD v3; // edi
  int v6; // r14d
  WCHAR *v7; // rsi
  char v8; // r12
  __int64 LocalAllowTelemetryRegPath; // rax
  WCHAR *v10; // rcx
  unsigned __int64 v11; // rdx
  const unsigned __int16 *v12; // r8
  WCHAR v13; // ax
  WCHAR *v14; // rax
  signed int v15; // ebx
  LSTATUS v16; // eax
  LSTATUS v18; // eax
  SIZE_T v19; // rbx
  HANDLE ProcessHeap; // rax
  LSTATUS v21; // eax
  int v22; // eax
  HANDLE v23; // rax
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
  LocalAllowTelemetryRegPath = TelGetLocalAllowTelemetryRegPath();
  v10 = SubKey;
  v11 = 260LL;
  v12 = (const unsigned __int16 *)(LocalAllowTelemetryRegPath - (_QWORD)SubKey);
  do
  {
    if ( v11 == -2147483386LL )
      break;
    v13 = *(WCHAR *)((char *)v10 + (_QWORD)v12);
    if ( !v13 )
      break;
    *v10++ = v13;
    --v11;
  }
  while ( v11 );
  v14 = v10 - 1;
  if ( v11 )
    v14 = v10;
  *v14 = 0;
  v15 = v11 == 0 ? 0x8007007A : 0;
  if ( v11 )
  {
    v15 = StringCchCatW((unsigned __int16 *)SubKey, v11, v12);
    if ( v15 >= 0 )
    {
      v16 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey);
      v15 = v16;
      if ( v16 > 0 )
        v15 = (unsigned __int16)v16 | 0x80070000;
      if ( v15 >= 0 )
      {
        cSubKeys = 0;
        cbMaxSubKeyLen = 0;
        v18 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        v15 = v18;
        if ( v18 > 0 )
          v15 = (unsigned __int16)v18 | 0x80070000;
        if ( v15 >= 0 )
        {
          v19 = 2LL * (cbMaxSubKeyLen + 1);
          ProcessHeap = GetProcessHeap();
          v7 = (WCHAR *)HeapAlloc(ProcessHeap, 0, v19);
          if ( !v7 )
          {
            v15 = -2147024882;
            goto LABEL_16;
          }
          while ( v3 < cSubKeys )
          {
            cchName = cbMaxSubKeyLen + 1;
            v21 = RegEnumKeyExW(hKey, v3, v7, &cchName, 0LL, 0LL, 0LL, 0LL);
            v15 = v21;
            if ( v21 > 0 )
              v15 = (unsigned __int16)v21 | 0x80070000;
            if ( v15 != -2147024894 )
            {
              if ( v15 < 0 )
                goto LABEL_12;
              v22 = TelpReadRegistryDword(&pvData, hKey, v7, lpValue);
              v15 = v22;
              if ( v22 != -2147024894 )
              {
                if ( v22 < 0 )
                  goto LABEL_12;
                v8 = 1;
                if ( pvData < v6 )
                  v6 = pvData;
              }
            }
            ++v3;
          }
          if ( v8 )
            *a2 = v6;
          else
            *a1 = 0;
          v15 = 0;
        }
      }
    }
  }
LABEL_12:
  if ( v15 == -2147024894 )
  {
    v15 = 0;
    *a1 = 0;
  }
  if ( v7 )
  {
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v7);
  }
LABEL_16:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v15;
}
