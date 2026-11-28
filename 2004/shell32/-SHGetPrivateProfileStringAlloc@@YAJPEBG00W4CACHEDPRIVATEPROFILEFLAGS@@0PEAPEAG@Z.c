/*
 * XREFs of ?SHGetPrivateProfileStringAlloc@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@0PEAPEAG@Z @ 0x180485248
 * Callers:
 *     ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z @ 0x1804860E0 (-_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x18008471C (-SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHGetPrivateProfileStringAlloc(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  *a6 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  v6 = SHGetCachedPrivateProfile(a5, 0, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const WCHAR *, _QWORD, _DWORD, _QWORD *))(*(_QWORD *)v8 + 48LL))(
           v8,
           L".ShellClassInfo",
           L"Logo",
           0LL,
           0,
           a6);
    if ( v6 >= 0 )
      v6 = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return (unsigned int)v6;
}
