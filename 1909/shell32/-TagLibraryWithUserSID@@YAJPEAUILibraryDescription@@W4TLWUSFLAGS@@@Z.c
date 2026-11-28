/*
 * XREFs of ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x180230354
 * Callers:
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x1802316EC (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804D5418 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetUserSid @ 0x180081A7C (SHGetUserSid.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800BEC50 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TagLibraryWithUserSID(void *a1, char a2)
{
  int v4; // ebx
  BOOL v5; // edi
  LPCWSTR pszStr2[2]; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v8; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszStr1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h] BYREF

  v4 = SHGetUserSid(a1, (LPWSTR *)&pszStr1);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    v4 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL))(
           a1,
           17LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v10);
    if ( v4 >= 0 )
    {
      v5 = 1;
      if ( (a2 & 6) != 0 )
      {
        v8 = PKEY_OwnerSID;
        v4 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               &v10,
               (__int128 *)&v8,
               (LARGE_INTEGER *)pszStr2);
        if ( v4 < 0 )
        {
          if ( v4 == -2147023728 )
            v4 = 0;
        }
        else
        {
          v5 = 0;
        }
        if ( v4 >= 0 && !v5 && (a2 & 4) != 0 )
          v5 = StrCmpICW(pszStr1, pszStr2[0]) != 0;
        CoTaskMemFree((LPVOID)pszStr2[0]);
      }
      if ( v4 >= 0 )
      {
        if ( v5 )
        {
          LOWORD(v8.fmtid.Data1) = 31;
          *(_QWORD *)v8.fmtid.Data4 = pszStr1;
          v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)v10 + 48LL))(
                 v10,
                 &PKEY_OwnerSID,
                 &v8);
        }
        else
        {
          v4 = 1;
        }
        if ( v4 >= 0 && (a2 & 1) == 0 )
          v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)a1 + 144LL))(a1);
      }
    }
    LocalFree((HLOCAL)pszStr1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  return (unsigned int)v4;
}
