/*
 * XREFs of SheGetDirW @ 0x180153988
 * Callers:
 *     SheGetDirA @ 0x1801538E0 (SheGetDirA.c)
 *     SheSetCurDrive @ 0x180153B00 (SheSetCurDrive.c)
 * Callees:
 *     StringCchCopyW @ 0x180012A5C (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SheGetEnvVarW @ 0x180153A48 (SheGetEnvVarW.c)
 */

__int64 __fastcall SheGetDirW(int a1, __int64 a2)
{
  unsigned int v2; // edi
  __int16 v5; // si
  const wchar_t *EnvVarW; // rax
  _WORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h]

  v2 = 0;
  if ( !a1 )
  {
    GetCurrentDirectoryW(0x104u, (LPWSTR)a2);
    return 0LL;
  }
  v8 = 58;
  v5 = a1 + 64;
  v7[0] = 61;
  v7[1] = a1 + 64;
  EnvVarW = (const wchar_t *)SheGetEnvVarW(v7);
  if ( !EnvVarW )
  {
    *(_WORD *)a2 = v5;
    *(_DWORD *)(a2 + 2) = 6029370;
    *(_WORD *)(a2 + 6) = 0;
LABEL_5:
    LOBYTE(v2) = GetFileAttributesW((LPCWSTR)a2) == -1;
    return v2;
  }
  if ( StringCchCopyW((STRSAFE_LPWSTR)a2, 0x104uLL, EnvVarW) >= 0 )
    goto LABEL_5;
  return 1LL;
}
