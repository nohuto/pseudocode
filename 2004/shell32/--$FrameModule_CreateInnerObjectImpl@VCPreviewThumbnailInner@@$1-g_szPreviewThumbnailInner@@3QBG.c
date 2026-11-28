/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1?g_szPreviewThumbnailInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18002E850
 * Callers:
 *     ?CreateInnerObject@CPreviewThumbnail@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18002E900 (-CreateInnerObject@CPreviewThumbnail@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18002E5EC (-Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D0060 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CPreviewThumbnailInner,&unsigned short const near * const g_szPreviewThumbnailInner>(
        void **a1)
{
  int WrapperForElement; // ebx
  const struct _GUID *v3; // rdx
  struct DirectUI::Element *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  WrapperForElement = CPreviewThumbnailInner::Create(0LL, &v6, (UUID **)&v5);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID(v5, L"PreviewThumbnailInner");
    DirectUI::Element::SetLayoutPos(v5, 4);
    DirectUI::Element::EndDefer(v5, v6);
    WrapperForElement = CreateWrapperForElement(v5, v3, a1);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)WrapperForElement;
}
