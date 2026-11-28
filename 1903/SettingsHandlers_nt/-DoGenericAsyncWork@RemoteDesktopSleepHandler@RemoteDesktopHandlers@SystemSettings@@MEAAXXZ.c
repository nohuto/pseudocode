/*
 * XREFs of ?DoGenericAsyncWork@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x180080D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::DoGenericAsyncWork(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802A03A8);
}
