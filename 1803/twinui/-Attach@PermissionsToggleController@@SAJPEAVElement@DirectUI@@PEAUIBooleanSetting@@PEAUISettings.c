/*
 * XREFs of ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1803F072C
 * Callers:
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x1803EF03C (-AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GPermissionsToggleController@@IEAAPEAXI@Z @ 0x1803F06F4 (--_GPermissionsToggleController@@IEAAPEAXI@Z.c)
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1803F07DC (-Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISe.c)
 */

__int64 __fastcall PermissionsToggleController::Attach(
        struct DirectUI::Element *a1,
        struct IBooleanSetting *a2,
        struct ISettingsProvider *a3)
{
  PermissionsToggleController *v6; // rbx
  signed int v7; // edi

  v6 = (PermissionsToggleController *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *(_QWORD *)v6 = &PermissionsToggleController::`vftable';
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = PermissionsToggleController::Initialize(v6, a1, a2, a3);
    if ( v7 < 0 )
      PermissionsToggleController::`scalar deleting destructor'(v6);
  }
  return (unsigned int)v7;
}
