/*
 * XREFs of ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x1800ACE64
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1800145B0 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x180027408 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x1800ACDF0 (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

_BOOL8 __fastcall _PathAppend(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  return (int)StringCchPrintfW(a3, 260LL, L"%s\\%s", a1, a2) >= 0;
}
