/*
 * XREFs of ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z @ 0x180324140
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180323DB0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x180324020 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 * Callees:
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x18004EEA4 (-SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHGetPrivateProfileStringEx@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGIPEAUICachedPrivateProfile@@@Z @ 0x1803241E4 (-SHGetPrivateProfileStringEx@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGIPEAUICachedPrivateProfi.c)
 */

__int64 __fastcall SHGetPrivateProfileString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF

  v9 = SHGetCachedPrivateProfile(a7, 0, &v11);
  if ( v9 >= 0 )
  {
    v9 = SHGetPrivateProfileStringEx(a1, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
