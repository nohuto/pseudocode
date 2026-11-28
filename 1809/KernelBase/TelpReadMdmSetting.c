/*
 * XREFs of TelpReadMdmSetting @ 0x1800F0D7C
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800F09BC (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     RegQueryInfoKeyW @ 0x180027A30 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x180027F20 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     TelpReadRegistryDword @ 0x1800F0A98 (TelpReadRegistryDword.c)
 */

LSTATUS __fastcall TelpReadMdmSetting(_DWORD *a1, int *a2)
{
  _DWORD *v2; // r13
  int v3; // ebx
  char v4; // r12
  LSTATUS result; // eax
  bool v6; // si
  char v7; // r15
  WCHAR *Heap; // r14
  int v9; // ebp
  LSTATUS v10; // eax
  signed int v11; // ecx
  LSTATUS v12; // eax
  DWORD v13; // r13d
  DWORD v14; // edi
  DWORD v15; // esi
  LSTATUS v16; // eax
  LSTATUS v17; // eax
  bool v18; // al
  int v19; // edi
  int pvData; // [rsp+60h] [rbp-68h] BYREF
  DWORD cchName; // [rsp+64h] [rbp-64h] BYREF
  int v22; // [rsp+68h] [rbp-60h] BYREF
  HKEY hKey[3]; // [rsp+70h] [rbp-58h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+E0h] [rbp+18h] BYREF
  DWORD cSubKeys; // [rsp+E8h] [rbp+20h] BYREF

  v2 = a1;
  *a1 = 1;
  v3 = 3;
  pvData = 3;
  v4 = 1;
  result = TelpReadRegistryDword(
             &pvData,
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
  v7 = 0;
  hKey[0] = 0LL;
  Heap = 0LL;
  v9 = 3;
  v10 = RegOpenKeyExInternalW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection\\Users",
          0,
          0x20019u,
          hKey);
  v11 = v10;
  if ( v10 > 0 )
    v11 = (unsigned __int16)v10 | 0x80070000;
  if ( v11 >= 0 )
  {
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v12 = RegQueryInfoKeyW(hKey[0], 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v11 = v12;
    if ( v12 > 0 )
      v11 = (unsigned __int16)v12 | 0x80070000;
    if ( v11 >= 0 )
    {
      v13 = cbMaxSubKeyLen + 1;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (cbMaxSubKeyLen + 1));
      if ( Heap )
      {
        v14 = 0;
        v15 = cSubKeys;
        if ( cSubKeys )
        {
          do
          {
            cchName = v13;
            v16 = RegEnumKeyExW(hKey[0], v14, Heap, &cchName, 0LL, 0LL, 0LL, 0LL);
            v11 = v16;
            if ( v16 > 0 )
              v11 = (unsigned __int16)v16 | 0x80070000;
            if ( v11 != -2147024894 )
            {
              if ( v11 < 0 )
                goto LABEL_25;
              v17 = TelpReadRegistryDword(&v22, hKey[0], Heap, L"AllowTelemetry_PolicyManager");
              v11 = v17;
              if ( v17 != -2147024894 )
              {
                if ( v17 < 0 )
                {
LABEL_25:
                  v6 = 0;
                  goto LABEL_26;
                }
                v7 = 1;
                if ( v22 < v9 )
                  v9 = v22;
              }
            }
            ++v14;
          }
          while ( v14 < v15 );
          if ( v7 )
            v3 = v9;
        }
        v2 = a1;
        v6 = 0;
        v11 = 0;
        v18 = v7 != 0;
        goto LABEL_28;
      }
      v11 = -2147024882;
LABEL_26:
      v2 = a1;
    }
  }
  v18 = 1;
LABEL_28:
  v19 = 0;
  if ( v11 != -2147024894 )
  {
    v19 = v11;
    v6 = v18;
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  if ( v19 < 0 && v6 )
    return v19;
  if ( v4 || v6 )
  {
    if ( pvData < v3 )
      v3 = pvData;
    *a2 = v3;
  }
  else
  {
    *v2 = 0;
  }
  return 0;
}
