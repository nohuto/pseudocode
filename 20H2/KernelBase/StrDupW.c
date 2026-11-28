/*
 * XREFs of StrDupW @ 0x180039C90
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180029D50 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18007A0A0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathCreateFromUrlAlloc @ 0x1800EA1A0 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     lstrlenW @ 0x1800262B0 (lstrlenW.c)
 *     LocalAlloc @ 0x1800396A0 (LocalAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

PWSTR __stdcall StrDupW(PCWSTR pszSrch)
{
  WCHAR *v1; // rbx
  __int64 v3; // rsi
  char *v4; // rax

  v1 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenW(pszSrch) + 1;
    v4 = (char *)LocalAlloc(0x40u, 2 * v3);
    v1 = (WCHAR *)v4;
    if ( v4 )
      StringCchCopyW(v4, v3, (char *)pszSrch);
  }
  return v1;
}
