/*
 * XREFs of ?SHWritePrivateProfileString@@YAJPEBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z @ 0x18022BCF8
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x18022A7B0 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 * Callees:
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x18004EEA4 (-SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHWritePrivateProfileString(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v5 = SHGetCachedPrivateProfile(a5, 0x100000u, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, __int64, const wchar_t *))(*(_QWORD *)v7 + 80LL))(
           v7,
           L".ShellClassInfo",
           L"DefaultDropEffect",
           0x100000LL,
           L"4");
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
