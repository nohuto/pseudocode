/*
 * XREFs of ?DUI_ShellStyleSheet_GetSheetCB@@YAPEAVValue@DirectUI@@PEBGPEAX@Z @ 0x1803DFEB0
 * Callers:
 *     <none>
 * Callees:
 *     TlsGetValue_0 @ 0x1800B94F6 (TlsGetValue_0.c)
 */

struct DirectUI::Value *__fastcall DUI_ShellStyleSheet_GetSheetCB(const unsigned __int16 *a1, void *a2)
{
  DirectUI::DUIXmlParser *Value_0; // rax
  struct DirectUI::Value *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  Value_0 = (DirectUI::DUIXmlParser *)TlsGetValue_0(0xFFFFFFFF);
  if ( Value_0 )
    DirectUI::DUIXmlParser::GetSheet(Value_0, a1, &v5);
  return v5;
}
