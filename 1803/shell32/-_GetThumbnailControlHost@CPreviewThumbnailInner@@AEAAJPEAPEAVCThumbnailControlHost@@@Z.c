/*
 * XREFs of ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x18037BDC0
 * Callers:
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18037B790 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x18037B940 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x18037BC14 (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?_SelfLayoutDoLayout@CPreviewThumbnailInner@@MEAAXHH@Z @ 0x18037C140 (-_SelfLayoutDoLayout@CPreviewThumbnailInner@@MEAAXHH@Z.c)
 *     ?_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x18037C220 (-_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x18037C35C (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnailInner::_GetThumbnailControlHost(
        CPreviewThumbnailInner *this,
        struct CThumbnailControlHost **a2)
{
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  struct CThumbnailControlHost *Descendent; // rax

  *a2 = 0LL;
  v4 = -2147467259;
  v5 = StrToID(L"Thumbnail");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( Descendent )
  {
    *a2 = Descendent;
    return 0;
  }
  return v4;
}
