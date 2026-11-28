/*
 * XREFs of ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x180432D30
 * Callers:
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x180430F48 (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x180092160 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801003B4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18025C3AC (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x1804316BC (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::_VerifyFilePlaceholderLocation(
        Windows::Internal::FilePlaceholderHelper *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rax
  HRESULT CurrentUserSidString; // ebx
  int v6; // edi
  __int64 v7; // r14
  LPVOID v8; // rbx
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  LPWSTR StringSid; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h]
  __int64 v18; // [rsp+60h] [rbp-A8h]
  const WCHAR *v19; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h]
  __int64 v21; // [rsp+78h] [rbp-90h]
  WCHAR String2[264]; // [rsp+88h] [rbp-80h] BYREF

  v4 = *(_QWORD *)this - *(_QWORD *)&CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data1;
  if ( *(_QWORD *)this == *(_QWORD *)&CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data1 )
    v4 = *((_QWORD *)this + 1) - *(_QWORD *)CLSID_CachedFileUpdaterPlaceholderStreamResolver.Data4;
  if ( v4 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    CurrentUserSidString = CoCreateInstance(
                             &CLSID_SyncRootManager,
                             0LL,
                             1u,
                             &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                             &ppv);
    if ( CurrentUserSidString >= 0 )
    {
      v13 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      LODWORD(v15) = 0;
      v8 = ppv;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      CurrentUserSidString = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64 *, const WCHAR **, __int64 *))(*(_QWORD *)v8 + 32LL))(
                               v8,
                               a2,
                               &v13,
                               &v19,
                               &v15);
      if ( CurrentUserSidString == -2147023728 )
        CurrentUserSidString = -2144927469;
      if ( CurrentUserSidString >= 0 )
      {
        StringSid = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
        v17 = -1LL;
        v18 = -1LL;
        CurrentUserSidString = GetCurrentUserSidString(&StringSid);
        if ( CurrentUserSidString >= 0 )
        {
          v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 &v19,
                 StringSid,
                 -1);
          v10 = CurrentUserSidString;
          if ( v9 != 2 )
            v10 = -2147024891;
          CurrentUserSidString = v10;
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v11 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    if ( PathIsNetworkPathW(a2) )
      return (unsigned int)-2147024891;
    CurrentUserSidString = 0;
    v6 = 0;
    v7 = 0LL;
    do
    {
      if ( (_DWORD)v7 )
        break;
      if ( (int)SHGetFolderPathEx(*(&off_1805AFA20 + v7), 0x4000LL, 0LL, String2, 260) >= 0
        && (PathComparePaths(String2, a2) & 0xA) != 0 )
      {
        v6 = 1;
      }
      v7 = 1LL;
    }
    while ( !v6 );
    if ( v6 )
      return (unsigned int)-2147024891;
  }
  return (unsigned int)CurrentUserSidString;
}
