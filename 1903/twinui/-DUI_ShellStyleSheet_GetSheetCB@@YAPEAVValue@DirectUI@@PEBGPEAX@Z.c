/*
 * XREFs of ?DUI_ShellStyleSheet_GetSheetCB@@YAPEAVValue@DirectUI@@PEBGPEAX@Z @ 0x180413410
 * Callers:
 *     <none>
 * Callees:
 *     TlsGetValue_0 @ 0x1800B0AC8 (TlsGetValue_0.c)
 */

DirectUI::Value *__fastcall DUI_ShellStyleSheet_GetSheetCB(const wchar_t *pszSheetName, void *pContext)
{
  DirectUI::DUIXmlParser *Value_0; // rax
  DirectUI::Value *pvalRet; // [rsp+40h] [rbp+18h] BYREF

  pvalRet = 0LL;
  Value_0 = (DirectUI::DUIXmlParser *)TlsGetValue_0(0xFFFFFFFF);
  if ( Value_0 )
    DirectUI::DUIXmlParser::GetSheet(Value_0, pszSheetName, &pvalRet);
  return pvalRet;
}
