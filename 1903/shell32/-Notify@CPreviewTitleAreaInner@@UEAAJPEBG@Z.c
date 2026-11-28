/*
 * XREFs of ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x1800052C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180005218 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180020068 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::Notify(struct IUnknown **this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") && IsPreviewPaneVisible(*(this - 1)) )
    return (unsigned int)CPreviewTitleAreaInner::_RefreshMetadata((CPreviewTitleAreaInner *)(this - 28));
  return v3;
}
