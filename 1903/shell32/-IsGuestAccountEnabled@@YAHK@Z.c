/*
 * XREFs of ?IsGuestAccountEnabled@@YAHK@Z @ 0x18027E1CC
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180062410 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18007EA6C (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGuestAccountEnabled()
{
  unsigned int v0; // ebx
  LPVOID pv[2]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v3; // [rsp+70h] [rbp+17h] BYREF
  int v4; // [rsp+80h] [rbp+27h]
  LPVOID ppv; // [rsp+90h] [rbp+37h] BYREF
  HANDLE hObject; // [rsp+98h] [rbp+3Fh] BYREF
  __int64 v7; // [rsp+A0h] [rbp+47h] BYREF

  v0 = 0;
  if ( CoCreateInstance(&CLSID_LocalUserAccounts, 0LL, 1u, &GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &ppv) >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
    if ( (*(int (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 80LL))(ppv, 501LL, &v7) >= 0 )
    {
      v4 = 2;
      v3 = PKEY_SAM_Name;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v7, &v3, (LARGE_INTEGER *)pv) >= 0 )
      {
        if ( (unsigned int)LogonUserExExW(pv[0], L".", &pszStart, 3LL, 0, 0LL, &hObject, 0LL, 0LL, 0LL, 0LL) )
        {
          v0 = 1;
          CloseHandle(hObject);
        }
        CoTaskMemFree(pv[0]);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  }
  return v0;
}
