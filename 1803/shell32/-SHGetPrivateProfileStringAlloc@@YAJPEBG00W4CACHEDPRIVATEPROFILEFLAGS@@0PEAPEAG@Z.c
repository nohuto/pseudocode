/*
 * XREFs of ?SHGetPrivateProfileStringAlloc@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@0PEAPEAG@Z @ 0x1803EE8E8
 * Callers:
 *     ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z @ 0x1803EF73C (-_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x180067148 (-SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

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

  v8 = 0LL;
  *a6 = 0LL;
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
