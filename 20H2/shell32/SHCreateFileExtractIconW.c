/*
 * XREFs of SHCreateFileExtractIconW @ 0x18022D6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     SHCreateDefaultExtractIcon @ 0x1800E2340 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateFileExtractIconW(LPCWSTR pszFile, DWORD dwFileAttributes, const IID *const riid, void **ppv)
{
  int Icon; // esi
  UINT v9; // r9d
  void *ppva[2]; // [rsp+30h] [rbp-308h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2F8h] BYREF

  *ppv = 0LL;
  Icon = -2147467259;
  memset(&psfi, 0, sizeof(psfi));
  if ( SHGetFileInfoW_0(pszFile, dwFileAttributes, &psfi, v9, 0x4010u) )
  {
    Icon = SHCreateDefaultExtractIcon(&stru_1805F3220, ppva);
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
    sub_1800444F8((__int64 *)ppva);
  }
  return Icon;
}
