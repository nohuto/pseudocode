/*
 * XREFs of ?IsInsignificantWhite@@YAHG@Z @ 0x180034830
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180033DD0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180034420 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180034610 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsInsignificantWhite(__int16 a1)
{
  return ((a1 - 9) & 0xFFFA) == 0 && a1 != 14;
}
