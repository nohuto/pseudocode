/*
 * XREFs of ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D25B0
 * Callers:
 *     ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z @ 0x1800D2484 (-_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE60 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800286F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180039F70 (lstrlenW.c)
 *     CompareStringW @ 0x18003DB70 (CompareStringW.c)
 *     SHExpandEnvironmentStringsW @ 0x180062FC0 (SHExpandEnvironmentStringsW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall _UnExpandEnvironmentString(
        unsigned int (*a1)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int),
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        signed int a6)
{
  int v8; // edi
  int cchCount2; // edi
  int v10; // ebx
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  v8 = SHExpandEnvironmentStringsW(a4, String1, 0x104u);
  if ( !v8 )
    return 0LL;
  cchCount2 = v8 - 1;
  if ( CompareStringW(0x800u, 0x10000001u, String1, cchCount2, a3, cchCount2) != 2 )
    return 0LL;
  v10 = lstrlenW(a3) - cchCount2;
  if ( v10 + lstrlenW(a4) >= a6 )
    return 0LL;
  StringCchCopyW((char *)a5, (unsigned int)a6, (char *)a4);
  StringCchCatW(a5, (unsigned int)a6, (char *)&a3[cchCount2]);
  return 1LL;
}
