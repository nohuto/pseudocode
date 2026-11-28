/*
 * XREFs of ?OnSingletonDeinit@CNetworkStatusMonitorSingleton@@MEAAXXZ @ 0x180053B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UnregisterForStatusChanged@CNetworkStatusChangedMonitor@@QEAAJXZ @ 0x180053E20 (-UnregisterForStatusChanged@CNetworkStatusChangedMonitor@@QEAAJXZ.c)
 */

void __fastcall CNetworkStatusMonitorSingleton::OnSingletonDeinit(CNetworkStatusMonitorSingleton *this)
{
  __int64 *v1; // rbx
  CNetworkStatusChangedMonitor *v2; // rcx

  v1 = (__int64 *)((char *)this + 168);
  v2 = (CNetworkStatusChangedMonitor *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    CNetworkStatusChangedMonitor::UnregisterForStatusChanged(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
