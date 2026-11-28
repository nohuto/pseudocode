/*
 * XREFs of ?DoGetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800E8BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E91A8 (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::DoGetValue(
        SystemSettings::DataModel::CInboxATRunningStateSetting *this,
        bool *a2)
{
  *a2 = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(*(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL));
}
