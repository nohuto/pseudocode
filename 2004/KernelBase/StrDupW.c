/*
 * XREFs of StrDupW @ 0x180026560
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x1800150E0 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180073800 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathCreateFromUrlAlloc @ 0x1800C7F40 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     lstrlenW @ 0x180024C40 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LocalAlloc @ 0x1800271D0 (LocalAlloc.c)
 */

PWSTR __stdcall StrDupW(PCWSTR pszSrch)
{
  WCHAR *v1; // rbx
  unsigned __int64 v3; // rsi
  unsigned __int16 *v4; // rax

  v1 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenW(pszSrch) + 1;
    v4 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v3);
    v1 = v4;
    if ( v4 )
      StringCchCopyW(v4, v3, pszSrch);
  }
  return v1;
}
