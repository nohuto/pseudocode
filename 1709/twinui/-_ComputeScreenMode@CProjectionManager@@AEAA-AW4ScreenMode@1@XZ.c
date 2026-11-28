/*
 * XREFs of ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18001DC48
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x18001DD00 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x180392940 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ??$TraceDbgMsg@AEAY0EC@$$CBGAEBW4DISPLAYCONFIG_TOPOLOGY_ID@@@ProjectionManagerTelemetry@@SAXAEAY0EC@$$CBGAEBW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18001E15C (--$TraceDbgMsg@AEAY0EC@$$CBGAEBW4DISPLAYCONFIG_TOPOLOGY_ID@@@ProjectionManagerTelemetry@@SAXAEAY.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x18001E610 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180030B60 (-GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0DM@$$CBGAEAI@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAI@Z @ 0x18038B5A0 (--$TraceDbgMsg@AEAY0DM@$$CBGAEAI@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAI@Z.c)
 */

__int64 __fastcall CProjectionManager::_ComputeScreenMode(CProjectionManager *this)
{
  IImmersiveMonitorManager *ptr; // rcx
  unsigned int v2; // edi
  HRESULT (__fastcall *GetConnectedCount)(IImmersiveMonitorManager *, unsigned int *); // rax
  const unsigned __int16 *v4; // rcx
  DISPLAYCONFIG_TOPOLOGY_ID v5; // ebx
  const unsigned __int16 (*v6)[66]; // rcx
  unsigned int cMonitors; // [rsp+30h] [rbp+8h] BYREF
  DISPLAYCONFIG_TOPOLOGY_ID dctid; // [rsp+38h] [rbp+10h] BYREF

  ptr = this->_spMonitorMgr.ptr_;
  v2 = 1;
  cMonitors = 1;
  GetConnectedCount = ptr->GetConnectedCount;
  if ( (char *)GetConnectedCount == (char *)CImmersiveMonitorManager::GetConnectedCount )
    CImmersiveMonitorManager::GetConnectedCount((CImmersiveMonitorManager *)ptr, &cMonitors);
  else
    GetConnectedCount(ptr, &cMonitors);
  if ( cMonitors > 1 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],unsigned int &>(
      (const unsigned __int16 (*)[60])v4,
      &cMonitors);
    return 3;
  }
  else
  {
    dctid = CcdGetDisplayProjectionMode();
    v5 = dctid;
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[66],enum DISPLAYCONFIG_TOPOLOGY_ID const &>(
      v6,
      &dctid);
    if ( v5 == DISPLAYCONFIG_TOPOLOGY_CLONE )
      return 2;
  }
  return v2;
}
