/*
 * XREFs of ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180420C3C
 * Callers:
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804213E0 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 *     ?GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x180421418 (-GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z.c)
 *     ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x1804D4714 (-_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x1804D61D4 (ShouldAllowLibraryEditing.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetUserSid @ 0x1800554E0 (SHGetUserSid.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800A3750 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall DoesCurrentUserOwnLibrary(struct ILibraryDescription *a1)
{
  BOOL v2; // edi
  void *v3; // rcx
  LPCWSTR pszStr1[2]; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v6; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszStr2; // [rsp+60h] [rbp-20h] BYREF
  __int64 v8; // [rsp+68h] [rbp-18h] BYREF

  v8 = 0LL;
  v2 = 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  if ( (*(int (__fastcall **)(struct ILibraryDescription *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL))(
         a1,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v8) >= 0 )
  {
    v6 = PKEY_OwnerSID;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v8,
                (__int128 *)&v6,
                (LARGE_INTEGER *)pszStr1) >= 0 )
    {
      if ( (int)SHGetUserSid(v3, (LPWSTR *)&pszStr2) >= 0 )
      {
        v2 = StrCmpICW(pszStr1[0], pszStr2) == 0;
        LocalFree((HLOCAL)pszStr2);
      }
      CoTaskMemFree((LPVOID)pszStr1[0]);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v2;
}
