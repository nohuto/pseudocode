/*
 * XREFs of RssControlSetToeplitzHashParameters @ 0x1C0227540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RssControlSetToeplitzHashParameters(__int64 a1, __int64 a2)
{
  RssToeplitzHashKey = a1;
  RssToeplitzHashContext = a2;
}
