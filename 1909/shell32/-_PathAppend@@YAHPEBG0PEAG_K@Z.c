/*
 * XREFs of ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x18004BF24
 * Callers:
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x18000CF88 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x18004BEB0 (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

_BOOL8 __fastcall _PathAppend(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  return (int)StringCchPrintfW(a3, 0x104uLL, L"%s\\%s", a1, a2) >= 0;
}
