/*
 * XREFs of StrCmpNIW @ 0x180063F00
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18000CB90 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     StrRStrIW @ 0x180063E40 (StrRStrIW.c)
 *     StrStrNIW @ 0x1800A8360 (StrStrNIW.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AAA68 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 */

int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  return CompareStringW(0x400u, 0x10000001u, psz1, nChar, psz2, nChar) - 2;
}
