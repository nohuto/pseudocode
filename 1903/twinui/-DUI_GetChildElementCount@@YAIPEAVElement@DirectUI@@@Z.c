/*
 * XREFs of ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180412CF4
 * Callers:
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18013B728 (-_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF718 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803B0CD4 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_GetChildElementCount(DirectUI::Element *pe)
{
  unsigned int v1; // ebx
  _DWORD *Children; // rax
  DirectUI::Value *pvChildren; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(pe, &pvChildren);
  if ( Children )
    v1 = *Children & 0xFFFFFFF;
  DirectUI::Value::Release(pvChildren);
  return v1;
}
