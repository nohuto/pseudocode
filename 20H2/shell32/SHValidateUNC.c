/*
 * XREFs of SHValidateUNC @ 0x180269460
 * Callers:
 *     sub_1800BCDE4 @ 0x1800BCDE4 (sub_1800BCDE4.c)
 *     sub_18051A624 @ 0x18051A624 (sub_18051A624.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022B6AC @ 0x18022B6AC (sub_18022B6AC.c)
 *     sub_1802687D4 @ 0x1802687D4 (sub_1802687D4.c)
 *     sub_1802689F0 @ 0x1802689F0 (sub_1802689F0.c)
 *     sub_180268AE4 @ 0x180268AE4 (sub_180268AE4.c)
 */

BOOL __stdcall SHValidateUNC(HWND hwndOwner, PWSTR pszFile, UINT fConnect)
{
  __int64 v3; // rdi
  UINT v4; // r14d
  char v5; // r15
  __int64 v8; // rsi
  unsigned int v9; // esi
  const WCHAR *v10; // rcx
  _BOOL8 v11; // rbx
  int v12; // eax
  LPWSTR pszPath[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR RemoteName[264]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = -1LL;
  v4 = fConnect & 4;
  v5 = fConnect;
  v8 = -1LL;
  do
    ++v8;
  while ( pszFile[v8] );
  v9 = v8 + 1;
  sub_18022B6AC(pszPath, (char *)pszFile, 0xFFFFFFFFFFFFFFFFuLL);
  v10 = pszPath[0];
  if ( pszPath[0] )
  {
    PathStripToRootW(pszPath[0]);
    v10 = pszPath[0];
  }
  if ( PathIsRootW(v10) )
  {
    if ( (v5 & 1) != 0 || (v12 = sub_1802689F0(pszFile, pszPath[0], v4), v12 == 1) )
    {
      if ( !v4 && (unsigned int)sub_1802687D4(pszPath[0], RemoteName)
        || (v12 = sub_180268AE4(hwndOwner, pszPath[0], v5, RemoteName)) == 0 && !v4 )
      {
        do
          ++v3;
        while ( pszPath[0][v3] );
        sub_18007B840(RemoteName, 260LL, (__int64)&pszFile[v3]);
        sub_180055790(pszFile, v9, (__int64)RemoteName);
        if ( v9 >= 4 && !pszFile[2] )
          *((_DWORD *)pszFile + 1) = 92;
        v12 = sub_1802689F0(pszFile, pszPath[0], 0);
      }
    }
    v11 = v12 == 0;
  }
  else
  {
    SetLastError(3u);
    LODWORD(v11) = 0;
  }
  if ( pszPath[0] )
    LocalFree(pszPath[0]);
  return v11;
}
