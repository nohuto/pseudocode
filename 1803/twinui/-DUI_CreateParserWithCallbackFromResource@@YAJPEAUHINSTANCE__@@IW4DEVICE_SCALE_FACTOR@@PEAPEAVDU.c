/*
 * XREFs of ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x1803ABEB4
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803ABE88 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 * Callees:
 *     FreeLibrary_0 @ 0x180058432 (FreeLibrary_0.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1803AC6A4 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall DUI_CreateParserWithCallbackFromResource(
        unsigned __int16 **a1,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR a3,
        struct DirectUI::DUIXmlParser **a4)
{
  int v8; // ebp
  HMODULE ShellStyleHInstance; // rsi
  int v10; // edi

  *a4 = 0LL;
  v8 = 0;
  ShellStyleHInstance = GetShellStyleHInstance(a1);
  if ( ShellStyleHInstance )
    v8 = 1;
  else
    ShellStyleHInstance = (HMODULE)a1;
  v10 = DirectUI::DUIXmlParser::Create(
          a4,
          (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
          0LL,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CXHHostAppManagerBase::v_OnActivation,
          0LL);
  if ( v10 >= 0 )
  {
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(*a4, 0LL);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor(*a4, (float)a3 / 100.0);
    }
    v10 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(
            *a4,
            a2,
            (HINSTANCE)a1,
            ShellStyleHInstance,
            (HINSTANCE)&_ImageBase);
  }
  if ( v8 )
    FreeLibrary_0(ShellStyleHInstance);
  if ( v10 < 0 && *a4 )
  {
    DirectUI::DUIXmlParser::Destroy(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)v10;
}
