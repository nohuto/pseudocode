/*
 * XREFs of ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800C1AA0
 * Callers:
 *     ?SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18002BF30 (-SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?DoGetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800C1680 (-DoGetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 * Callees:
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800C2C60 (-_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
        SystemSettings::DataModel::CInBoxATStateWatcher *this)
{
  int v2; // ecx
  bool result; // al

  SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(this, 0);
  v2 = *((_DWORD *)this + 51);
  result = 0;
  if ( v2 )
    return v2 == 1;
  return result;
}
