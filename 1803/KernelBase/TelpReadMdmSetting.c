/*
 * XREFs of TelpReadMdmSetting @ 0x180058AB0
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800587B4 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     RegQueryInfoKeyW @ 0x18002F820 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002FD00 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     TelpReadRegistryDword @ 0x180058CC8 (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpReadMdmSetting(_DWORD *a1, int *a2)
{
  int *v2; // r12
  int v4; // r14d
  char v5; // si
  __int64 result; // rax
  PVOID Heap; // rdi
  char v8; // bp
  LSTATUS v9; // eax
  signed int v10; // ebx
  LSTATUS v11; // eax
  DWORD v12; // r13d
  DWORD v13; // r14d
  DWORD v14; // r12d
  LSTATUS v15; // eax
  int v16; // eax
  int v17; // ecx
  char v18; // dl
  DWORD cSubKeys; // [rsp+60h] [rbp-68h] BYREF
  int pvData; // [rsp+64h] [rbp-64h] BYREF
  DWORD cchName; // [rsp+68h] [rbp-60h] BYREF
  int v22; // [rsp+6Ch] [rbp-5Ch] BYREF
  HKEY hKey[3]; // [rsp+70h] [rbp-58h] BYREF
  char v24; // [rsp+D0h] [rbp+8h]
  int v26; // [rsp+E0h] [rbp+18h]
  DWORD cbMaxSubKeyLen; // [rsp+E8h] [rbp+20h] BYREF

  v2 = a2;
  *a1 = 1;
  v4 = 3;
  pvData = 3;
  v5 = 1;
  result = TelpReadRegistryDword(
             &pvData,
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             L"AllowTelemetry_PolicyManager");
  if ( (_DWORD)result == -2147024894 )
  {
    v5 = 0;
  }
  else if ( (int)result < 0 )
  {
    return result;
  }
  v26 = 3;
  Heap = 0LL;
  v24 = 0;
  hKey[0] = 0LL;
  v8 = 1;
  v9 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection\\Users",
         0,
         0x20019u,
         hKey,
         0LL);
  v10 = v9;
  if ( v9 > 0 )
    v10 = (unsigned __int16)v9 | 0x80070000;
  if ( v10 < 0 )
    goto LABEL_43;
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v11 = RegQueryInfoKeyW(hKey[0], 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v10 = v11;
  if ( v11 > 0 )
    v10 = (unsigned __int16)v11 | 0x80070000;
  if ( v10 < 0 )
  {
LABEL_43:
    if ( v10 != -2147024894 )
    {
LABEL_14:
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      goto LABEL_16;
    }
    v8 = 0;
LABEL_13:
    v10 = 0;
    goto LABEL_14;
  }
  v12 = cbMaxSubKeyLen + 1;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (cbMaxSubKeyLen + 1));
  if ( Heap )
  {
    v13 = cSubKeys;
    v14 = 0;
    if ( cSubKeys )
    {
      do
      {
        cchName = v12;
        v15 = RegEnumKeyExW(hKey[0], v14, (LPWSTR)Heap, &cchName, 0LL, 0LL, 0LL, 0LL);
        v10 = v15;
        if ( v15 > 0 )
          v10 = (unsigned __int16)v15 | 0x80070000;
        if ( v10 == -2147024894 )
          goto LABEL_38;
        if ( v10 < 0 )
          goto LABEL_42;
        v16 = TelpReadRegistryDword(&v22, hKey[0], (LPCWSTR)Heap, L"AllowTelemetry_PolicyManager");
        v10 = v16;
        if ( v16 == -2147024894 )
        {
LABEL_38:
          v18 = v24;
          v17 = v26;
        }
        else
        {
          if ( v16 < 0 )
          {
LABEL_42:
            v2 = a2;
            v4 = 3;
            goto LABEL_43;
          }
          v17 = v26;
          v18 = 1;
          v24 = 1;
          if ( v22 < v26 )
            v17 = v22;
          v26 = v17;
        }
        ++v14;
      }
      while ( v14 < v13 );
      if ( !v18 )
        goto LABEL_11;
      v4 = v17;
    }
    else
    {
LABEL_11:
      v8 = 0;
      v4 = 3;
    }
    v2 = a2;
    goto LABEL_13;
  }
  v10 = -2147024882;
LABEL_16:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  if ( v10 < 0 && v8 )
    return (unsigned int)v10;
  if ( v5 || v8 )
  {
    if ( pvData < v4 )
      v4 = pvData;
    *v2 = v4;
  }
  else
  {
    *a1 = 0;
  }
  return 0LL;
}
