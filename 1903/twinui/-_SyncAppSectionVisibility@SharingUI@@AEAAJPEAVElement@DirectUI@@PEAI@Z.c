/*
 * XREFs of ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803B0CD4
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1803AF2EC (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1803AF518 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AFA5C (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180412CF4 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

double __fastcall SharingUI::_SyncAppSectionVisibility(
        SharingUI *this,
        DirectUI::Element *peSection,
        unsigned int *pcItems)
{
  unsigned int ChildElementCount; // eax
  int v6; // edx

  ChildElementCount = DUI_GetChildElementCount(peSection);
  v6 = -3;
  *pcItems = ChildElementCount;
  if ( ChildElementCount )
    v6 = 1;
  return DirectUI::Element::SetLayoutPos(peSection, v6);
}
