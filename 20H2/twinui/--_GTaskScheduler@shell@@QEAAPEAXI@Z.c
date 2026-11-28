/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18000DFBC
 * Callers:
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x18000DDF0 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18000DF18 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x18000DF50 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18001D604 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x18009EB7C (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1800AFEF4 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800AFFF0 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x18026FCC8 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802936F8 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x1803040C0 (--1CPickerController@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x180350F98 (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180355484 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x1803D9698 (--1CTransportControlsManager@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  operator delete(this);
  return this;
}
