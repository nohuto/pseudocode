/*
 * XREFs of sub_1801B57E0 @ 0x1801B57E0
 * Callers:
 *     sub_1801B5F80 @ 0x1801B5F80 (sub_1801B5F80.c)
 * Callees:
 *     PathResolve @ 0x180100D10 (PathResolve.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801B57E0(__int64 a1)
{
  WCHAR *v1; // rdi
  WCHAR sz[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = (WCHAR *)(a1 + 564);
  if ( *(_WORD *)(a1 + 564) && (unsigned int)SHExpandEnvironmentStringsW(v1, sz, 260LL) )
  {
    PathUnquoteSpacesW(v1);
    PathUnquoteSpacesW(sz);
    if ( PathResolve(sz, 0LL, 3u) )
      return 1LL;
    ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 32), 8720LL, 0LL, 48);
  }
  return 0LL;
}
