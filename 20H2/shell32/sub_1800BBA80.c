/*
 * XREFs of sub_1800BBA80 @ 0x1800BBA80
 * Callers:
 *     sub_18010A990 @ 0x18010A990 (sub_18010A990.c)
 *     sub_18010AA10 @ 0x18010AA10 (sub_18010AA10.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Value *__fastcall sub_1800BBA80(const unsigned __int16 *a1)
{
  DirectUI::DUIXmlParser *Value; // rax
  struct DirectUI::Value *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  Value = (DirectUI::DUIXmlParser *)TlsGetValue(dword_1806D5848);
  if ( Value )
    DirectUI::DUIXmlParser::GetSheet(Value, a1, &v4);
  return v4;
}
