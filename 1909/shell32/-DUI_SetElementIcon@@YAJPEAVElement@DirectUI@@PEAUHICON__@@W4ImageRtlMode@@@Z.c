/*
 * XREFs of ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180051844
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18000FD90 (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800BBF24 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800DB270 (-DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1800E0700 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1802F7A78 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x1803F941C (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetElementIcon(DirectUI::Element *a1, HICON a2, int a3)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v6; // rdi
  unsigned int v7; // ebx

  Graphic = DirectUI::Value::CreateGraphic(a2, a3 == 1, 0, 0);
  v6 = Graphic;
  if ( Graphic )
  {
    v7 = DirectUI::Element::SetValue(
           a1,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           Graphic);
    DirectUI::Value::Release(v6);
  }
  else
  {
    DestroyIcon(a2);
    return (unsigned int)-2147024882;
  }
  return v7;
}
