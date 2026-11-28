/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18029CDDC
 * Callers:
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x18029CB18 (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x18029CB3C (--1CInputHostLayout@@MEAA@XZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x18029CEAC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x18029D47C (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1802ABB50 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x1802ACF98 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802C3E74 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180334ED8 (--1CPickerController@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x18037C704 (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180380BE4 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x18040C73C (--1CTransportControlsManager@@QEAA@XZ.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18042FB4C (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1804300EC (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  this->_pScheduler->Release(this->_pScheduler);
  operator delete(this);
  return this;
}
