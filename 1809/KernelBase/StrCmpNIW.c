/*
 * XREFs of StrCmpNIW @ 0x18006F9E0
 * Callers:
 *     StrRStrIW @ 0x180003F50 (StrRStrIW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180033DD0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     StrStrNIW @ 0x1800BF4C0 (StrStrNIW.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C15A4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 */

int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  return CompareStringW(0x400u, 0x10000001u, psz1, nChar, psz2, nChar) - 2;
}
