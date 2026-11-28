/*
 * XREFs of IsolationAwareLoadLibraryExW @ 0x180011E64
 * Callers:
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180011FD4 (-DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z @ 0x180012C70 (-RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z.c)
 * Callees:
 *     WinbaseIsolationAwarePrivatetRgzlnPgpgk @ 0x180011C58 (WinbaseIsolationAwarePrivatetRgzlnPgpgk.c)
 */

HMODULE __fastcall IsolationAwareLoadLibraryExW(LPCWSTR lpLibFileName, __int64 a2, DWORD a3)
{
  int v5; // eax
  int v6; // edi
  int v7; // edx
  DWORD LastError; // eax
  HMODULE Library; // rax
  HMODULE v11; // rdi
  BOOL v12; // ebx
  DWORD v13; // esi
  ULONG_PTR Cookie; // [rsp+48h] [rbp+10h] BYREF

  Cookie = 0LL;
  if ( !IsolationAwarePrivateT_SAbnPgpgk )
  {
    v5 = IsolationAwarePrivateT_SqbjaYRiRY;
    if ( !IsolationAwarePrivateT_SqbjaYRiRY )
    {
      v6 = 0;
      v7 = WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ;
      if ( WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ )
      {
        OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
        v5 = IsolationAwarePrivateT_SqbjaYRiRY;
        v7 = WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ;
      }
      if ( !v5 )
      {
        if ( (v7 || (unsigned int)WinbaseIsolationAwarePrivatetRgzlnPgpgk())
          && ActivateActCtx(*(HANDLE *)&WinbaseIsolationAwarePrivateT_UnPgpgk, &Cookie) )
        {
          v6 = 1;
        }
        if ( !v6 )
        {
          LastError = GetLastError();
          if ( LastError - 126 <= 1 || LastError == 120 || LastError == 1 || LastError == 50 )
          {
            IsolationAwarePrivateT_SqbjaYRiRY = 1;
            v6 = 1;
          }
          if ( !v6 )
            return 0LL;
        }
      }
    }
  }
  Library = LoadLibraryExW(lpLibFileName, 0LL, a3);
  v11 = Library;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
  {
    v12 = Library == 0LL;
    if ( Library )
      v13 = 0;
    else
      v13 = GetLastError();
    DeactivateActCtx(0, Cookie);
    if ( v12 )
      SetLastError(v13);
  }
  return v11;
}
