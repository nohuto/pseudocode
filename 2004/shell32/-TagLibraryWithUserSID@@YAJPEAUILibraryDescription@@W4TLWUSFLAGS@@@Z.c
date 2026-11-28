/*
 * XREFs of ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x180256DA0
 * Callers:
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x180258150 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804FC830 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetUserSid @ 0x180053C70 (SHGetUserSid.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800CB0C8 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TagLibraryWithUserSID(void *a1, char a2)
{
  int v4; // ebx
  __int64 (__fastcall *v5)(void *, __int64, GUID *, __int64 *); // rbx
  BOOL v6; // edi
  LPCWSTR pszStr2[2]; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v9; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszStr1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v11; // [rsp+68h] [rbp-18h] BYREF

  v4 = SHGetUserSid(a1, (LPWSTR *)&pszStr1);
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    v5 = *(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    v4 = v5(a1, 17LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v11);
    if ( v4 >= 0 )
    {
      v6 = 1;
      if ( (a2 & 6) != 0 )
      {
        v9 = PKEY_OwnerSID;
        v4 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               &v11,
               (__int128 *)&v9,
               (LARGE_INTEGER *)pszStr2);
        if ( v4 < 0 )
        {
          if ( v4 == -2147023728 )
            v4 = 0;
        }
        else
        {
          v6 = 0;
        }
        if ( v4 >= 0 && !v6 && (a2 & 4) != 0 )
          v6 = StrCmpICW(pszStr1, pszStr2[0]) != 0;
        CoTaskMemFree((LPVOID)pszStr2[0]);
      }
      if ( v4 >= 0 )
      {
        if ( v6 )
        {
          LOWORD(v9.fmtid.Data1) = 31;
          *(_QWORD *)v9.fmtid.Data4 = pszStr1;
          v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)v11 + 48LL))(
                 v11,
                 &PKEY_OwnerSID,
                 &v9);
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
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  return (unsigned int)v4;
}
