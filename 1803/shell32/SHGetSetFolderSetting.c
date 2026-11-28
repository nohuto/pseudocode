/*
 * XREFs of SHGetSetFolderSetting @ 0x180150CA0
 * Callers:
 *     SHGetSetCLSID @ 0x180150958 (SHGetSetCLSID.c)
 *     SHGetSetFlags @ 0x180150A54 (SHGetSetFlags.c)
 *     SHGetSetFolderCustomSettings @ 0x180150B40 (SHGetSetFolderCustomSettings.c)
 *     SHGetSetFolderSettingPath @ 0x180150DD4 (SHGetSetFolderSettingPath.c)
 *     SHGetSetIconFileIndex @ 0x180150EF4 (SHGetSetIconFileIndex.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHGetPrivateProfileStringEx @ 0x1801508C4 (SHGetPrivateProfileStringEx.c)
 */

__int64 __fastcall SHGetSetFolderSetting(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        STRSAFE_LPWSTR pszDest,
        size_t a7)
{
  unsigned int v10; // r15d
  size_t cchDest; // [rsp+28h] [rbp-260h]
  wchar_t v13[264]; // [rsp+40h] [rbp-248h] BYREF

  v10 = 0;
  if ( a2 == 1 )
  {
    if ( !pszDest )
      return v10;
    LODWORD(cchDest) = a7;
    v10 = SHGetPrivateProfileStringEx(a1, a4, 0LL, a5, pszDest, cchDest, a1);
  }
  if ( a2 == 2 )
    (*(void (__fastcall **)(__int64, const wchar_t *, __int64, _QWORD, STRSAFE_LPWSTR))(*(_QWORD *)a1 + 80LL))(
      a1,
      L".ShellClassInfo",
      a4,
      a5,
      pszDest);
  if ( a2 == 3 )
  {
    LODWORD(cchDest) = 260;
    v13[0] = 0;
    SHGetPrivateProfileStringEx(a1, a4, (__int64)&pszStart, a5, v13, cchDest, a1);
    if ( !v13[0] )
      (*(void (__fastcall **)(__int64, const wchar_t *, __int64, _QWORD, STRSAFE_LPWSTR))(*(_QWORD *)a1 + 80LL))(
        a1,
        L".ShellClassInfo",
        a4,
        a5,
        pszDest);
  }
  return v10;
}
