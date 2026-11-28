/*
 * XREFs of ?_DestroyParsers@@YAHPEAUParserForResID@@PEAX@Z @ 0x180109E90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall _DestroyParsers(DirectUI::DUIXmlParser **p, void *pData)
{
  DirectUI::DUIXmlParser::Destroy(p[1]);
  CZeroInitNew::operator delete(p);
  return 1LL;
}
