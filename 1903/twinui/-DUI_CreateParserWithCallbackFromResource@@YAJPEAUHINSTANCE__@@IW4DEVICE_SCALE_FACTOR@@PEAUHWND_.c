/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x180412BC0
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180412B84 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 * Callees:
 *     FreeLibrary_0 @ 0x1800B093B (FreeLibrary_0.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x180413570 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall DUI_CreateParserWithCallbackFromResource(
        wchar_t **hinst,
        unsigned int uID,
        DEVICE_SCALE_FACTOR scaleFactor,
        HWND rootWindowForTheming,
        DirectUI::DUIXmlParser **ppParser)
{
  int v9; // ebp
  HMODULE ShellStyleHInstance; // rsi
  int v11; // edi

  v9 = 0;
  *ppParser = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(hinst);
  if ( ShellStyleHInstance )
    v9 = 1;
  else
    ShellStyleHInstance = (HMODULE)hinst;
  v11 = DirectUI::DUIXmlParser::Create(
          ppParser,
          (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
          0LL,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CXHHostAppManagerBase::v_OnActivation,
          0LL);
  if ( v11 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(*ppParser, rootWindowForTheming);
    if ( scaleFactor )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(*ppParser, DSP_None);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor(*ppParser, (float)scaleFactor / 100.0);
    }
    v11 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(
            *ppParser,
            uID,
            (HINSTANCE)hinst,
            ShellStyleHInstance,
            (HINSTANCE)&CLSID_OpenControlPanel);
  }
  if ( v9 )
    FreeLibrary_0(ShellStyleHInstance);
  if ( v11 < 0 && *ppParser )
  {
    DirectUI::DUIXmlParser::Destroy(*ppParser);
    *ppParser = 0LL;
  }
  return (unsigned int)v11;
}
