/*
 * XREFs of sub_18010D7D0 @ 0x18010D7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18010D7D0(DirectUI::DUIXmlParser **lpMem)
{
  DirectUI::DUIXmlParser::Destroy(lpMem[1]);
  sub_180111ECC(lpMem);
  return 1LL;
}
