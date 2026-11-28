/*
 * XREFs of ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1804564D8
 * Callers:
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x180454B6C (-AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GPermissionsToggleController@@IEAAPEAXI@Z @ 0x180456494 (--_GPermissionsToggleController@@IEAAPEAXI@Z.c)
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x180456578 (-Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISe.c)
 */

__int64 __fastcall PermissionsToggleController::Attach(
        DirectUI::Element *peSetting,
        IBooleanSetting *pSetting,
        ISettingsProvider *pProvider)
{
  PermissionsToggleController *v6; // rbx
  int v7; // edi

  v6 = (PermissionsToggleController *)operator new(0x28uLL, &std::nothrow);
  if ( v6 )
  {
    v6->__vftable = (PermissionsToggleController_vtbl *)PermissionsToggleController::`vftable';
    v6->_spSetting.ptr_ = 0LL;
    v6->_spProvider.ptr_ = 0LL;
    v6->_peToggle = 0LL;
    v6->_peErrorText = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = PermissionsToggleController::Initialize(v6, peSetting, pSetting, pProvider);
    if ( v7 < 0 )
      PermissionsToggleController::`scalar deleting destructor'(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
