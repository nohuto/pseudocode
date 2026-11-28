/*
 * XREFs of ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x1801611A0
 * Callers:
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x1801610B8 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z @ 0x18015FC0C (-_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180161300 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 */

int __fastcall _SetAppAsDefaultForGivenCategoryByType(const unsigned __int16 *a1, HKEY a2, enum ASSOCIATIONTYPE a3)
{
  int result; // eax
  HKEY v6; // r10
  bool v7; // sf
  DWORD v8; // edi
  LSTATUS v9; // eax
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
    result = RegOpenKeyExW(v6, lpSubKey[0], 0, 0x20019u, &hKey);
    v7 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v7 = result < 0;
    }
    if ( v7 )
    {
      if ( result == -2147024894 )
        return 0;
    }
    else
    {
      v8 = 0;
      do
      {
        cchValueName = 260;
        cbData = 80;
        v9 = RegEnumValueW(hKey, v8, ValueName, &cchValueName, 0LL, (LPDWORD)lpSubKey, (LPBYTE)Data, &cbData);
        v10 = v9;
        if ( v9 > 0 )
          v10 = (unsigned __int16)v9 | 0x80070000;
        ++v8;
        if ( v10 < 0 )
          break;
        if ( LODWORD(lpSubKey[0]) == 1 )
        {
          ValueName[259] = 0;
          v16 = 0;
          v10 = _SetAssociation(a1, ValueName, a3, Data);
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
