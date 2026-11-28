/*
 * XREFs of ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x1801A59B8
 * Callers:
 *     ?_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AEAAJW4ASSOCIATIONLEVEL@@PEBGPEAH@Z @ 0x1801A6D60 (-_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AEAAJW4ASSOCIATIONLEVEL@@PEBGPEAH@Z.c)
 * Callees:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180052200 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z @ 0x1801A5968 (-_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z.c)
 *     ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1801A5C4C (-_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1801A5D14 (-_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1801A5DC8 (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_CheckAssociationsForType(
        CApplicationAssociationRegistration *this,
        HKEY a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        int *a5)
{
  int CurrentDefault; // ebx
  HKEY v8; // r10
  LSTATUS v9; // eax
  CApplicationAssociationRegistration *v10; // r13
  int v11; // edi
  int v12; // esi
  DWORD v13; // r12d
  LSTATUS v14; // eax
  CApplicationAssociationRegistration *v15; // rcx
  int v16; // eax
  HKEY v17; // rcx
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  CApplicationAssociationRegistration *v21; // [rsp+48h] [rbp-B8h] BYREF
  int *v22; // [rsp+50h] [rbp-B0h]
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchValueName; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD Type[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[39]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v29; // [rsp+CEh] [rbp-32h]
  WCHAR ValueName[264]; // [rsp+D0h] [rbp-30h] BYREF

  v21 = this;
  v22 = a5;
  *a5 = 0;
  CurrentDefault = _AssociationTypeToRegistrationCategoryNameNoAlloc(a3, &lpSubKey);
  if ( CurrentDefault >= 0 )
  {
    v9 = RegOpenKeyExW(v8, lpSubKey, 0, 0x20019u, &hKey);
    CurrentDefault = v9;
    if ( v9 > 0 )
      CurrentDefault = (unsigned __int16)v9 | 0x80070000;
    if ( CurrentDefault < 0 )
    {
      if ( CurrentDefault == -2147024894 )
      {
        CurrentDefault = 0;
        *a5 = 1;
      }
    }
    else
    {
      v10 = v21;
      v11 = 1;
      v12 = 1;
      v13 = 0;
      do
      {
        if ( CurrentDefault < 0 )
          break;
        cchValueName = 260;
        cbData = 80;
        v14 = RegEnumValueW(hKey, v13, ValueName, &cchValueName, 0LL, Type, (LPBYTE)Data, &cbData);
        CurrentDefault = v14;
        if ( v14 > 0 )
          CurrentDefault = (unsigned __int16)v14 | 0x80070000;
        ++v13;
        if ( CurrentDefault >= 0 && Type[0] == 1 )
        {
          ValueName[259] = 0;
          v29 = 0;
          CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                             v10,
                             ValueName,
                             a3,
                             a4,
                             (unsigned __int16 **)&lpSubKey);
          if ( CurrentDefault >= 0 )
          {
            if ( StrCmpIW(Data, lpSubKey) )
            {
              v12 = 0;
              if ( a3 )
              {
                if ( a3 == AT_URLPROTOCOL )
                {
                  if ( a4 != AL_USER
                    && CApplicationAssociationRegistration::_CompareUsingShellOpenCommand(v10, Data, lpSubKey, &v20) >= 0 )
                  {
                    v12 = v20;
                  }
                }
                else if ( a3 == AT_MIMETYPE
                       && a4 != AL_USER
                       && CApplicationAssociationRegistration::_CompareUsingCLSID(v15, Data, lpSubKey, (int *)&v21) >= 0 )
                {
                  v12 = (int)v21;
                }
              }
              else if ( a4 != AL_USER
                     && CApplicationAssociationRegistration::_CompareUsingHandlerExes(v15, Data, lpSubKey, &v19) >= 0 )
              {
                v12 = v19;
              }
            }
            else
            {
              v12 = 1;
            }
            CoTaskMemFree((LPVOID)lpSubKey);
          }
        }
      }
      while ( v12 );
      v16 = 0;
      if ( CurrentDefault != -2147024637 )
        v16 = CurrentDefault;
      CurrentDefault = v16;
      if ( v16 < 0 || !v12 )
        v11 = 0;
      v17 = hKey;
      *v22 = v11;
      RegCloseKey(v17);
    }
  }
  return (unsigned int)CurrentDefault;
}
