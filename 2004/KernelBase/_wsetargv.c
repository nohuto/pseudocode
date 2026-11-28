/*
 * XREFs of _wsetargv @ 0x18008EC7C
 * Callers:
 *     __wgetmainargs @ 0x18007EBF0 (__wgetmainargs.c)
 * Callees:
 *     GetModuleFileNameW @ 0x180063100 (GetModuleFileNameW.c)
 *     GetCommandLineW @ 0x1800794C0 (GetCommandLineW.c)
 *     malloc @ 0x18007F880 (malloc.c)
 *     wparse_cmdline @ 0x18008ED6C (wparse_cmdline.c)
 */

__int64 wsetargv()
{
  LPWSTR CommandLineW; // rax
  WCHAR *v1; // rbx
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rax
  wchar_t **v4; // rax
  wchar_t **v5; // rdi
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  v8 = 0;
  word_18028BA38 = 0;
  GetModuleFileNameW(0LL, &Filename, 0x104u);
  CommandLineW = GetCommandLineW();
  LODWORD(v1) = (_DWORD)CommandLineW;
  if ( !CommandLineW || !*CommandLineW )
    v1 = &Filename;
  wparse_cmdline((_DWORD)v1, 0, 0, (unsigned int)&v7, (__int64)&v8);
  v2 = 8LL * v7;
  if ( v2 > 0xFFFFFFFF )
    return 0xFFFFFFFFLL;
  v3 = 2LL * v8;
  if ( v3 > 0xFFFFFFFF )
    return 0xFFFFFFFFLL;
  if ( (int)v3 + (int)v2 < (unsigned int)v2 )
    return 0xFFFFFFFFLL;
  v4 = (wchar_t **)malloc((unsigned int)(v3 + v2));
  v5 = v4;
  if ( !v4 )
    return 0xFFFFFFFFLL;
  wparse_cmdline((_DWORD)v1, (_DWORD)v4, (_DWORD)v4 + 8 * v7, (unsigned int)&v7, (__int64)&v8);
  _wargv = v5;
  _argc = v7 - 1;
  return 0LL;
}
