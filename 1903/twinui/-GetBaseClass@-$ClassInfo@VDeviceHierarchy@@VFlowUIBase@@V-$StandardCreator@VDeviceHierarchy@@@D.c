/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x180275C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DirectUI::IClassInfo *__fastcall DirectUI::ClassInfo<DeviceHierarchy,FlowUIBase,DirectUI::StandardCreator<DeviceHierarchy>>::GetBaseClass(
        DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *this)
{
  return DirectUI::Element::GetClassInfoPtr(this);
}
