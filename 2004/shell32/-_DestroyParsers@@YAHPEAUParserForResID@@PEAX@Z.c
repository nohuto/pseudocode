/*
 * XREFs of ?_DestroyParsers@@YAHPEAUParserForResID@@PEAX@Z @ 0x18010D920
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _DestroyParsers(DirectUI::DUIXmlParser **p, void *pData)
{
  DirectUI::DUIXmlParser::Destroy(p[1]);
  CZeroInitNew::operator delete(p, (const struct std::nothrow_t *)0x18);
  return 1LL;
}
