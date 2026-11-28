/*
 * XREFs of ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18000E010
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1?g_szPreviewThumbnailInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18000DF60 (--$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1-g_szPreviewThumbnailInner@@3QBG.c)
 *     ?CreateInstance@?$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewThumbnailInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801A0940 (-CreateInstance@-$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V-$StandardCreator@VCPre.c)
 * Callees:
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x18000E1E4 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18004152C (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewThumbnailInner::Create(struct DirectUI::Element *a1, unsigned int *a2, UUID **a3)
{
  int ParserFromResource; // ebx
  CPreviewThumbnailInner *v7; // rax
  UUID *v8; // rdi
  struct DirectUI::Element *v9; // rdi
  HINSTANCE v10; // rcx
  DirectUI::Element *v11; // rcx
  DirectUI::DUIXmlParser *v13; // [rsp+30h] [rbp-69h]
  UUID *v14; // [rsp+38h] [rbp-61h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-59h] BYREF

  *a3 = 0LL;
  ParserFromResource = -2147024882;
  v7 = (CPreviewThumbnailInner *)DirectUI::HAllocAndZero((DirectUI *)0x160, (unsigned __int64)a2);
  v8 = (UUID *)v7;
  if ( v7 )
    CPreviewThumbnailInner::CPreviewThumbnailInner(v7);
  v14 = v8;
  if ( v8 )
  {
    if ( UuidCreateSequential(v8 + 16) )
      goto LABEL_14;
    ParserFromResource = DirectUI::Element::Initialize((DirectUI::Element *)v14, 2u, a1, a2);
    if ( ParserFromResource < 0 )
      goto LABEL_14;
    ParserFromResource = DirectUI::Element::SetActive((DirectUI::Element *)v14, 1);
    if ( ParserFromResource < 0 )
      goto LABEL_14;
    v9 = (struct DirectUI::Element *)v14;
    v14 = 0LL;
    ParserFromResource = DUI_CreateParserFromResource(g_hinst, 7LL, 1LL);
    if ( ParserFromResource >= 0 )
    {
      ParserFromResource = DirectUI::DUIXmlParser::CreateElement(
                             v13,
                             L"PreviewThumbnail",
                             v9,
                             0LL,
                             0LL,
                             (struct DirectUI::Element **)&v14);
      DirectUI::DUIXmlParser::Destroy(v13);
    }
    if ( ParserFromResource < 0 )
    {
LABEL_14:
      v11 = (DirectUI::Element *)v14;
    }
    else
    {
      v10 = g_hinst;
      *a3 = v14;
      LoadStringW(v10, 0x9557u, Buffer, 64);
      DirectUI::Element::SetAccessible((DirectUI::Element *)v14, 1);
      DirectUI::Element::SetAccName((DirectUI::Element *)v14, Buffer);
      DirectUI::Element::SetAccRole((DirectUI::Element *)v14, 40);
      v11 = 0LL;
      v14 = 0LL;
    }
    if ( v11 )
      DirectUI::Element::Destroy(v11, 0);
  }
  return (unsigned int)ParserFromResource;
}
