/*
 * XREFs of ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x18004EEA4
 * Callers:
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x18004ED34 (-_EnsureRecycleBinDesktopIni@@YAJPEBG@Z.c)
 *     ?SHWritePrivateProfileString@@YAJPEBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z @ 0x18022BCF8 (-SHWritePrivateProfileString@@YAJPEBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z.c)
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z @ 0x180324140 (-SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z.c)
 *     SHFlushPrivateProfile @ 0x1804294C0 (SHFlushPrivateProfile.c)
 *     ?SHGetPrivateProfileStringAlloc@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@0PEAPEAG@Z @ 0x18045C768 (-SHGetPrivateProfileStringAlloc@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@0PEAPEAG@Z.c)
 *     SHGetPrivateProfileInt @ 0x1804F2C9C (SHGetPrivateProfileInt.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetCachedPrivateProfile(__int64 a1, unsigned int a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = SHCoCreateInstance(
         0LL,
         &GUID_75847177_f077_4171_bd2c_a6bb2164fbd0,
         0LL,
         &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
         &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1, a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
             ppv,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
