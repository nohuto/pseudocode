/*
 * XREFs of ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x18006AB10
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18006CF10 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18000DA0C (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x18001F188 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18037F1C4 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 */

__int64 __fastcall CPreviewMetadataInner::Notify(CPreviewMetadataInner *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx

  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") )
  {
    if ( IsPreviewPaneVisible(*((struct IUnknown **)this - 1)) )
    {
      CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 216));
    }
    else
    {
      v4 = *((_QWORD *)this + 4);
      if ( v4 )
        CPreviewMetadataInner::_OnMetadataInteractionEvent((char *)this - 216, v4, 2LL);
    }
  }
  return 0LL;
}
