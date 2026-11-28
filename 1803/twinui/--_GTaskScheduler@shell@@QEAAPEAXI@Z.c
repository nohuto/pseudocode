/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18020EC80
 * Callers:
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x18020EA04 (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x18020EA24 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x18020ED6C (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x18020F1C0 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x18021FCF0 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x180220D08 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x180239054 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x1802ACA1C (--1CPickerController@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1802FB1C8 (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802FF23C (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x1803A6120 (--1CTransportControlsManager@@QEAA@XZ.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x1803C90A8 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803C9578 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  operator delete(this);
  return this;
}
