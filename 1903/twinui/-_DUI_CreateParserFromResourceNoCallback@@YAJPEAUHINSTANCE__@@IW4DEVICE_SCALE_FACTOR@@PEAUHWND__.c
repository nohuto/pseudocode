/*
 * XREFs of ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180413950
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180412B84 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _DUI_CreateParserFromResourceNoCallback(
        HINSTANCE hinst,
        unsigned __int16 uID,
        DEVICE_SCALE_FACTOR scaleFactor,
        HWND rootWindowForTheming,
        DirectUI::DUIXmlParser **ppParser)
{
  DirectUI::DUIXmlParser **v5; // rsi
  int v10; // ebx

  v5 = ppParser;
  *ppParser = 0LL;
  v10 = DirectUI::DUIXmlParser::Create(
          (struct DirectUI::DUIXmlParser **)&ppParser,
          0LL,
          0LL,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CXHHostAppManagerBase::v_OnActivation,
          0LL);
  if ( v10 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((DirectUI::DUIXmlParser *)ppParser, rootWindowForTheming);
    if ( scaleFactor )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling((DirectUI::DUIXmlParser *)ppParser, DSP_None);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor((DirectUI::DUIXmlParser *)ppParser, (float)scaleFactor / 100.0);
    }
    v10 = DirectUI::DUIXmlParser::SetXMLFromResource(
            (DirectUI::DUIXmlParser *)ppParser,
            (const unsigned __int16 *)uID,
            hinst,
            (HINSTANCE)&CLSID_OpenControlPanel);
    if ( v10 < 0 )
      DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)ppParser);
    else
      *v5 = (DirectUI::DUIXmlParser *)ppParser;
  }
  return (unsigned int)v10;
}
