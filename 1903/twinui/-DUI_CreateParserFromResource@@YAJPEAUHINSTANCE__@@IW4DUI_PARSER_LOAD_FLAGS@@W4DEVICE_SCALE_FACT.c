/*
 * XREFs of ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180412B84
 * Callers:
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804137AC (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180413A6C (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x180412BC0 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 *     ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180413950 (-_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__.c)
 */

HRESULT __fastcall DUI_CreateParserFromResource(
        HINSTANCE__ *hinst,
        unsigned int uID,
        DUI_PARSER_LOAD_FLAGS flags,
        DEVICE_SCALE_FACTOR scaleFactor,
        HWND__ *rootWindowForTheming,
        DirectUI::DUIXmlParser **ppParser)
{
  DirectUI::Value *(__fastcall *v7)(const wchar_t *, void *); // [rsp+28h] [rbp-20h]
  void *v8; // [rsp+30h] [rbp-18h]

  *ppParser = 0LL;
  if ( (flags & 1) != 0 )
    return DUI_CreateParserWithCallbackFromResource(hinst, uID, scaleFactor, rootWindowForTheming, ppParser, v7, v8);
  else
    return _DUI_CreateParserFromResourceNoCallback(hinst, uID, scaleFactor, rootWindowForTheming, ppParser);
}
