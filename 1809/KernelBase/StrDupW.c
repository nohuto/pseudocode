/*
 * XREFs of StrDupW @ 0x180023AF0
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x1800134D0 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180015AF0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathCreateFromUrlAlloc @ 0x1800C19E0 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LocalAlloc @ 0x180024380 (LocalAlloc.c)
 *     lstrlenW @ 0x180035300 (lstrlenW.c)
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
