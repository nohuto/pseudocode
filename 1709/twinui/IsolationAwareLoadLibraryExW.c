/*
 * XREFs of IsolationAwareLoadLibraryExW @ 0x1804661DC
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1804633F8 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x1804662E8 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 */

HMODULE __fastcall IsolationAwareLoadLibraryExW(const wchar_t *lpLibFileName, void *hFile, unsigned int dwFlags)
{
  HMODULE Library; // rax
  HMODULE v5; // rbx
  BOOL v6; // edi
  DWORD LastError; // esi
  unsigned __int64 ulpCookie; // [rsp+48h] [rbp+10h] BYREF

  ulpCookie = 0LL;
  if ( !IsolationAwarePrivateT_SAbnPgpgk
    && !IsolationAwarePrivateT_SqbjaYRiRY
    && !IsolationAwarePrivatenPgViNgRzlnPgpgk(&ulpCookie) )
  {
    return 0LL;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  v5 = Library;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
  {
    v6 = Library == 0LL;
    if ( Library )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulpCookie);
    if ( v6 )
      SetLastError(LastError);
  }
  return v5;
}
