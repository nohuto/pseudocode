/*
 * XREFs of ?Create@Banner@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x1800193D8
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180019328 (--$FrameModule_CreateInnerObjectImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$1-g_szBann.c)
 *     ?CreateInstance@?$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBanner@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18054D7C0 (-CreateInstance@-$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V-.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180019490 (--$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVEle.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B7ECC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ParserFromResource; // ebx
  struct DirectUI::Element *v5; // rsi
  HINSTANCE v6; // rcx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DirectUI::DUIXmlParser *v11; // [rsp+58h] [rbp+20h]

  ParserFromResource = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::Banner,0,1,1>(a1, a2);
  if ( ParserFromResource < 0 )
  {
    v8 = 97LL;
  }
  else
  {
    v5 = *a3;
    v6 = g_hinst;
    *a3 = 0LL;
    v9 = 0;
    ParserFromResource = DUI_CreateParserFromResource(v6, 67LL, 1LL);
    if ( ParserFromResource >= 0 )
    {
      ParserFromResource = DirectUI::DUIXmlParser::CreateElement(v11, L"Banner", v5, 0LL, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11);
      if ( ParserFromResource >= 0 )
        return 0LL;
    }
    v8 = 99LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\banners\\banner.cpp",
    (const char *)(unsigned int)ParserFromResource,
    v9);
  return (unsigned int)ParserFromResource;
}
