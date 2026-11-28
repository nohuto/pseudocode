/*
 * XREFs of ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x18004CB8C
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18004C7E8 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18004CB50 (-s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CImmersiveMonitorManager::_RemoveProxyIfNeeded(
        CImmersiveMonitorManager *this,
        struct ImmersiveMonitorInfo *a2)
{
  if ( *((_QWORD *)a2 + 3) && (!*((_BYTE *)a2 + 44) || !*((_BYTE *)a2 + 33)) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2 + 3);
    *(_QWORD *)(*((_QWORD *)this + 49) + 8LL) = 0LL;
    *((_DWORD *)a2 + 10) |= 0x40u;
    *((_DWORD *)a2 + 9) |= 2u;
  }
  return 0LL;
}
