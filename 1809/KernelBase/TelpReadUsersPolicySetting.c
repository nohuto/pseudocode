/*
 * XREFs of TelpReadUsersPolicySetting @ 0x1800F1074
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x1800F0CD4 (TelpReadGroupPolicySetting.c)
 * Callees:
 *     RegQueryInfoKeyW @ 0x180027A30 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x180027F20 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     TelpReadRegistryDword @ 0x1800F0A98 (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpReadUsersPolicySetting(_BYTE *a1, int *a2, const WCHAR *a3)
{
  DWORD v3; // edi
  int v5; // r14d
  WCHAR *Heap; // rsi
  char v7; // r13
  LSTATUS v8; // eax
  signed int v9; // ebx
  LSTATUS v10; // eax
  DWORD v11; // ebx
  PVOID ProcessHeap; // rcx
  SIZE_T v13; // r8
  LSTATUS v14; // eax
  LSTATUS v15; // eax
  int pvData; // [rsp+60h] [rbp-10h] BYREF
  DWORD cchName; // [rsp+64h] [rbp-Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-8h] BYREF
  DWORD cSubKeys; // [rsp+B0h] [rbp+40h] BYREF
  int *v21; // [rsp+B8h] [rbp+48h]
  LPCWSTR lpValue; // [rsp+C0h] [rbp+50h]
  DWORD cbMaxSubKeyLen; // [rsp+C8h] [rbp+58h] BYREF

  lpValue = a3;
  v21 = a2;
  v3 = 0;
  *a1 = 1;
  hKey = 0LL;
  v5 = 3;
  Heap = 0LL;
  v7 = 0;
  v8 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection\\Users",
         0,
         0x20019u,
         &hKey);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 >= 0 )
  {
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v10 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v9 = v10;
    if ( v10 > 0 )
      v9 = (unsigned __int16)v10 | 0x80070000;
    if ( v9 >= 0 )
    {
      v11 = cbMaxSubKeyLen + 1;
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
      v13 = 2LL * ++cbMaxSubKeyLen;
      Heap = (WCHAR *)RtlAllocateHeap(ProcessHeap, 0, v13);
      if ( !Heap )
      {
        v9 = -2147024882;
        goto LABEL_27;
      }
      if ( !cSubKeys )
        goto LABEL_21;
      do
      {
        cchName = v11;
        v14 = RegEnumKeyExW(hKey, v3, Heap, &cchName, 0LL, 0LL, 0LL, 0LL);
        v9 = v14;
        if ( v14 > 0 )
          v9 = (unsigned __int16)v14 | 0x80070000;
        if ( v9 != -2147024894 )
        {
          if ( v9 < 0 )
            goto LABEL_23;
          v15 = TelpReadRegistryDword(&pvData, hKey, Heap, lpValue);
          v9 = v15;
          if ( v15 != -2147024894 )
          {
            if ( v15 < 0 )
              goto LABEL_23;
            v7 = 1;
            if ( pvData < v5 )
              v5 = pvData;
          }
        }
        v11 = cbMaxSubKeyLen;
        ++v3;
      }
      while ( v3 < cSubKeys );
      if ( v7 )
        *v21 = v5;
      else
LABEL_21:
        *a1 = 0;
      v9 = 0;
    }
  }
LABEL_23:
  if ( v9 == -2147024894 )
  {
    v9 = 0;
    *a1 = 0;
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_27:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v9;
}
