/*
 * XREFs of ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800C2C60
 * Callers:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800C1AA0 (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800C2260 (-HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x18021FF04 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        char a2)
{
  __int64 v3; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 || !*((_DWORD *)this + 51) )
  {
    v3 = *((unsigned int *)this + 50);
    v4 = 0;
    if ( (int)GetRunningState(v3, &v4) >= 0 )
      *((_DWORD *)this + 51) = 2 - (v4 != 0);
  }
}
