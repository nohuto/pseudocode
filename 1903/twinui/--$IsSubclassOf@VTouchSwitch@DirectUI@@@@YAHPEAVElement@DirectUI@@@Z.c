/*
 * XREFs of ??$IsSubclassOf@VTouchSwitch@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180456448
 * Callers:
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x180456578 (-Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsSubclassOf<DirectUI::TouchSwitch>(DirectUI::Element *pe)
{
  DirectUI::IClassInfo *v1; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = pe->GetClassInfoW(pe);
  ClassInfoPtr = DirectUI::TouchSwitch::GetClassInfoPtr();
  return v1->IsSubclassOf(v1, (DirectUI::IClassInfo *)ClassInfoPtr);
}
