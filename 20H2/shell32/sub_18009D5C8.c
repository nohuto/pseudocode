/*
 * XREFs of sub_18009D5C8 @ 0x18009D5C8
 * Callers:
 *     sub_180021A70 @ 0x180021A70 (sub_180021A70.c)
 *     sub_18009D480 @ 0x18009D480 (sub_18009D480.c)
 * Callees:
 *     sub_18009D700 @ 0x18009D700 (sub_18009D700.c)
 */

__int64 __fastcall sub_18009D5C8(struct DirectUI::Element *a1, HWND a2)
{
  signed int v4; // ebx
  DirectUI::DUIXmlParser *Value; // rax
  LPVOID lpTlsValue; // [rsp+50h] [rbp+18h] BYREF
  HMODULE hLibModule; // [rsp+58h] [rbp+20h] BYREF

  v4 = DirectUI::DUIXmlParser::Create(
         (struct DirectUI::DUIXmlParser **)&lpTlsValue,
         0LL,
         0LL,
         (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))FreeIconList,
         0LL);
  if ( v4 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((DirectUI::DUIXmlParser *)lpTlsValue, a2);
    v4 = sub_18009D700(&hLibModule);
    if ( v4 < 0 )
      goto LABEL_10;
    EnterCriticalSection(&stru_1806D9588);
    v4 = DirectUI::DUIXmlParser::SetPreprocessedXML(
           (DirectUI::DUIXmlParser *)lpTlsValue,
           (const unsigned __int16 *)qword_1806D74F0,
           hLibModule,
           (HINSTANCE)&_ImageBase);
    LeaveCriticalSection(&stru_1806D9588);
    FreeLibrary(hLibModule);
    if ( v4 < 0 )
      goto LABEL_10;
    Value = (DirectUI::DUIXmlParser *)TlsGetValue(dword_1806D5848);
    if ( Value )
      DirectUI::DUIXmlParser::Destroy(Value);
    v4 = !TlsSetValue(dword_1806D5848, lpTlsValue) ? 0x80004005 : 0;
    if ( a1 )
      DirectUI::DUIXmlParser::UpdateSheets((DirectUI::DUIXmlParser *)lpTlsValue, a1);
    if ( v4 < 0 )
LABEL_10:
      DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)lpTlsValue);
  }
  return (unsigned int)v4;
}
