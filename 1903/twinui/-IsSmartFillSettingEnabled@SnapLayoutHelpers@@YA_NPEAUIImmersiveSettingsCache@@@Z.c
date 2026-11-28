/*
 * XREFs of ?IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z @ 0x1803C04C8
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x1803B8D70 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803BD6D0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall SnapLayoutHelpers::IsSmartFillSettingEnabled(IImmersiveSettingsCache *pSettingsCache)
{
  HRESULT v1; // eax
  char v2; // bl
  void *retaddr; // [rsp+28h] [rbp+0h]
  int fEnabled; // [rsp+30h] [rbp+8h] BYREF

  v1 = pSettingsCache->GetBOOL(pSettingsCache, SI_SNAPFILL_ENABLE, &fEnabled);
  v2 = 0;
  if ( v1 >= 0 )
    return fEnabled != 0;
  wil::details::in1diag3::_Log_Hr(retaddr, 0x231u, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v1);
  return v2;
}
