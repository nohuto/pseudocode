/*
 * XREFs of ?Destroy@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UEAAXXZ @ 0x18006B520
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@0@@Z @ 0x1800923A4 (--$HDelete@V-$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V-$StandardCre.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CControlPanelLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<CControlPanelLink>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<CSaveDialogPreviewMetadataInner,CPreviewMetadataInner,DirectUI::StandardCreator<CSaveDialogPreviewMetadataInner>>>(a1);
  CControlPanelLink::Class = 0LL;
  return result;
}
