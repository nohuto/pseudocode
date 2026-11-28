/*
 * XREFs of ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ @ 0x18007B7DC
 * Callers:
 *     ?SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180070250 (-SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?DoGetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18007BD70 (-DoGetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 * Callees:
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1801E42A0 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 */

char __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
        SystemSettings::DataModel::CInBoxATStateWatcher *this)
{
  char v1; // bl
  __int64 v3; // rcx
  int v4; // eax
  _DWORD v6[6]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 51) )
  {
    v3 = *((unsigned int *)this + 50);
    v6[0] = 0;
    if ( (int)GetRunningState(v3, v6) >= 0 )
      *((_DWORD *)this + 51) = 2 - (v6[0] != 0);
  }
  v4 = *((_DWORD *)this + 51);
  if ( v4 )
    return v4 == 1;
  return v1;
}
