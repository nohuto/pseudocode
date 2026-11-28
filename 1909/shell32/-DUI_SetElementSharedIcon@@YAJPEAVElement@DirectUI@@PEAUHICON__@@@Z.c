/*
 * XREFs of ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1800E1158
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800E0C80 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?Dispatch@CControlPanelIconWorkItem@@UEAAJXZ @ 0x1803EF8D0 (-Dispatch@CControlPanelIconWorkItem@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementSharedIcon(struct DirectUI::Element *a1, HICON a2)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v5; // ebx

  Graphic = DirectUI::Value::CreateGraphic(a2, 0, 0, 1);
  v4 = Graphic;
  if ( Graphic )
  {
    v5 = DirectUI::Element::SetValue(
           a1,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           Graphic);
    DirectUI::Value::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
