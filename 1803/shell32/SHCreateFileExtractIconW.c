/*
 * XREFs of SHCreateFileExtractIconW @ 0x1801BE620
 * Callers:
 *     <none>
 * Callees:
 *     SHGetFileInfoW @ 0x1800A7578 (SHGetFileInfoW.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x1800D7910 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateFileExtractIconW(LPCWSTR pszFile, DWORD dwFileAttributes, const IID *const riid, void **ppv)
{
  int Icon; // esi
  UINT v9; // r9d
  void *ppva[2]; // [rsp+30h] [rbp-308h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2F8h] BYREF

  *ppv = 0LL;
  Icon = -2147467259;
  memset_0(&psfi, 0, sizeof(psfi));
  if ( SHGetFileInfoW(pszFile, dwFileAttributes, &psfi, v9, 0x4010u) )
  {
    Icon = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, ppva);
    if ( Icon >= 0 )
    {
      Icon = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppva[0] + 24LL))(ppva[0], 12LL);
      if ( Icon >= 0 )
      {
        Icon = (*(__int64 (__fastcall **)(void *, const WCHAR *, _QWORD))(*(_QWORD *)ppva[0] + 40LL))(
                 ppva[0],
                 L"*",
                 (unsigned int)psfi.iIcon);
        if ( Icon >= 0 )
          Icon = (**(__int64 (__fastcall ***)(void *, const IID *const, void **))ppva[0])(ppva[0], riid, ppv);
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)ppva);
  }
  return Icon;
}
