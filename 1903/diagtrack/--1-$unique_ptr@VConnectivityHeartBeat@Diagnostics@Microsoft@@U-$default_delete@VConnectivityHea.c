/*
 * XREFs of ??1?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180072558
 * Callers:
 *     _Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager_::_1_::dtor$2 @ 0x1800B60A6 (_Microsoft--Diagnostics--HeartbeatManager--HeartbeatManager_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180225AA0 (--1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>::~unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>(
        Microsoft::Diagnostics::ConnectivityHeartBeat **a1)
{
  Microsoft::Diagnostics::ConnectivityHeartBeat *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::ConnectivityHeartBeat::~ConnectivityHeartBeat(*a1);
    operator delete(v1);
  }
}
