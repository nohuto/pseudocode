/*
 * XREFs of ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x1804346CC
 * Callers:
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x1804328D8 (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x18004D8B0 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180109478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802548A8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18043304C (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::_VerifyFilePlaceholderLocation(
        Windows::Internal::FilePlaceholderHelper *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rax
  int v6; // edi
  int i; // esi
  HRESULT CurrentUserSidString; // edi
  LPVOID v9; // rdi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR StringSid; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  const WCHAR *v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  WCHAR String2[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *(_QWORD *)this - *(_QWORD *)&CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data1;
  if ( *(_QWORD *)this == *(_QWORD *)&CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data1 )
    v4 = *((_QWORD *)this + 1) - *(_QWORD *)CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data4;
  if ( v4 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    CurrentUserSidString = CoCreateInstance(
                             &CLSID_SyncRootManager,
                             0LL,
                             1u,
                             &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                             &ppv);
    if ( CurrentUserSidString >= 0 )
    {
      v9 = ppv;
      v12 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v14 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      v10 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64 *, const WCHAR **, int *))(*(_QWORD *)v9 + 32LL))(
              v9,
              a2,
              &v12,
              &v18,
              &v14);
      CurrentUserSidString = v10;
      if ( v10 == -2147023728 )
      {
        CurrentUserSidString = -2144927469;
      }
      else if ( v10 >= 0 )
      {
        StringSid = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
        v16 = -1LL;
        v17 = -1LL;
        CurrentUserSidString = GetCurrentUserSidString(&StringSid);
        if ( CurrentUserSidString >= 0
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               &v18,
               StringSid,
               -1) != 2 )
        {
          CurrentUserSidString = -2147024891;
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v11 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)CurrentUserSidString;
  }
  else if ( PathIsNetworkPathW(a2) )
  {
    return 2147942405LL;
  }
  else
  {
    v6 = 0;
    for ( i = 0; !i; i = 1 )
    {
      if ( (int)SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x4000LL, 0LL, String2, 260) >= 0
        && (PathComparePaths(String2, a2) & 0xA) != 0 )
      {
        v6 = 1;
      }
      if ( v6 )
        return 2147942405LL;
    }
    return 0LL;
  }
}
