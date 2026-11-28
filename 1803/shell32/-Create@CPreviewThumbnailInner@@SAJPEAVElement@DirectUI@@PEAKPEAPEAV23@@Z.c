/*
 * XREFs of ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18001D6E0
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1?g_szPreviewThumbnailInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18001D648 (--$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1-g_szPreviewThumbnailInner@@3QBG.c)
 *     ?CreateInstance@?$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewThumbnailInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18015C9F0 (-CreateInstance@-$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V-$StandardCreator@VCPre.c)
 * Callees:
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x18000E78C (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180068310 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewThumbnailInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // ebx
  CPreviewThumbnailInner *v7; // rax
  CPreviewThumbnailInner *v8; // rdi
  __int64 v9; // rcx
  HINSTANCE v10; // rcx
  DirectUI::Element *v11; // rcx
  WCHAR Buffer[64]; // [rsp+60h] [rbp-59h] BYREF

  *a3 = 0LL;
  ElementFromResource = -2147024882;
  v7 = (CPreviewThumbnailInner *)DirectUI::HAllocAndZero((DirectUI *)0x158, (unsigned __int64)a2);
  v8 = v7;
  if ( v7 )
    CPreviewThumbnailInner::CPreviewThumbnailInner(v7);
  if ( v8 )
  {
    if ( UuidCreateSequential((UUID *)((char *)v8 + 248))
      || (ElementFromResource = DirectUI::Element::Initialize(v8, 2u, a1, a2), ElementFromResource < 0)
      || (ElementFromResource = DirectUI::Element::SetActive(v8, 1), ElementFromResource < 0)
      || (ElementFromResource = DUI_CreateElementFromResource(v9, 7LL, L"PreviewThumbnail", v8, 0LL),
          ElementFromResource < 0) )
    {
      v11 = v8;
    }
    else
    {
      v10 = g_hinst;
      *a3 = v8;
      LoadStringW(v10, 0x9557u, Buffer, 64);
      DirectUI::Element::SetAccessible(v8, 1);
      DirectUI::Element::SetAccName(v8, Buffer);
      DirectUI::Element::SetAccRole(v8, 40);
      v11 = 0LL;
    }
    if ( v11 )
      DirectUI::Element::Destroy(v11, 0);
  }
  return (unsigned int)ElementFromResource;
}
