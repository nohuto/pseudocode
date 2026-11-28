/*
 * XREFs of ??1OsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003D314
 * Callers:
 *     ??_GOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18003D520 (--_GOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x180031320 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A8408 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::~OsEvents(_TP_TIMER **this)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx

  *this = (_TP_TIMER *)&Microsoft::Diagnostics::OsEvents::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_180381230,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v2 = this[1];
  if ( v2 )
  {
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
    this[1] = 0LL;
  }
  v3 = this[2];
  if ( v3 )
  {
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v3);
    this[2] = 0LL;
  }
  *this = (_TP_TIMER *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
