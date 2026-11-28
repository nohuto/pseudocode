/*
 * XREFs of ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x1801A71D8
 * Callers:
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x1801A70E8 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z @ 0x1801A5968 (-_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1801A734C (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 */

int __fastcall _SetAppAsDefaultForGivenCategoryByType(const unsigned __int16 *a1, HKEY a2, enum ASSOCIATIONTYPE a3)
{
  int result; // eax
  HKEY v5; // r10
  bool v6; // sf
  DWORD v7; // edi
  LSTATUS v8; // eax
  const unsigned __int16 *v9; // rcx
  signed int v10; // ebx
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchValueName; // [rsp+4Ch] [rbp-B4h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 Data[39]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v16; // [rsp+AEh] [rbp-52h]
  WCHAR ValueName[264]; // [rsp+B0h] [rbp-50h] BYREF

  result = _AssociationTypeToRegistrationCategoryNameNoAlloc(a3, lpSubKey);
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(v5, lpSubKey[0], 0, 0x20019u, &hKey);
    v6 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v6 = result < 0;
    }
    if ( v6 )
    {
      if ( result == -2147024894 )
        return 0;
    }
    else
    {
      v7 = 0;
      do
      {
        cchValueName = 260;
        cbData = 80;
        v8 = RegEnumValueW(hKey, v7, ValueName, &cchValueName, 0LL, (LPDWORD)lpSubKey, (LPBYTE)Data, &cbData);
        v10 = v8;
        if ( v8 > 0 )
          v10 = (unsigned __int16)v8 | 0x80070000;
        ++v7;
        if ( v10 < 0 )
          break;
        if ( LODWORD(lpSubKey[0]) == 1 )
        {
          ValueName[259] = 0;
          v16 = 0;
          v10 = _SetAssociation(v9, ValueName, a3, Data);
        }
      }
      while ( v10 >= 0 );
      RegCloseKey(hKey);
      result = 0;
      if ( v10 != -2147024637 )
        return v10;
    }
  }
  return result;
}
