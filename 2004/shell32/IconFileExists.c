/*
 * XREFs of IconFileExists @ 0x1801B4880
 * Callers:
 *     PutIconsInList @ 0x1801B5020 (PutIconsInList.c)
 * Callees:
 *     PathResolve @ 0x1800FFFF0 (PathResolve.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall IconFileExists(__int64 a1)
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
    ShellMessageBoxW(g_hinst, *(HWND *)(a1 + 32), (LPCWSTR)0x2210, 0LL, 0x30u, a1 + 44);
  }
  return 0LL;
}
