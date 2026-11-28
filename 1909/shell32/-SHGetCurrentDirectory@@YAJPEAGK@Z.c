/*
 * XREFs of ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x180207B08
 * Callers:
 *     SHGetFileInfoW @ 0x18008A3BC (SHGetFileInfoW.c)
 *     FindExecutableW @ 0x180241D80 (FindExecutableW.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x18030A958 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x18030B598 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetCurrentDirectory(LPWSTR lpBuffer)
{
  return GetCurrentDirectoryW(0x104u, lpBuffer) - 1 > 0x102 ? 0x7A : 0;
}
