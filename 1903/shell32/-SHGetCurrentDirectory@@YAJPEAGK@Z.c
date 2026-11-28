/*
 * XREFs of ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x180208528
 * Callers:
 *     SHGetFileInfoW @ 0x1800407FC (SHGetFileInfoW.c)
 *     FindExecutableW @ 0x1802427B0 (FindExecutableW.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x18030B1B8 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x18030BDF8 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetCurrentDirectory(LPWSTR lpBuffer)
{
  return GetCurrentDirectoryW(0x104u, lpBuffer) - 1 > 0x102 ? 0x7A : 0;
}
