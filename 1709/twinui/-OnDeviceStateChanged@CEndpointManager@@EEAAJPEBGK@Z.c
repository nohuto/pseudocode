/*
 * XREFs of ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x180466E10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18046678C (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x180466880 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceStateChanged(
        CEndpointManager *this,
        const wchar_t *pszDeviceId,
        unsigned int dwNewState)
{
  int DeviceMonitor; // edi
  CEndpointMonitor *v4; // rbx
  CEndpointMonitor *pMonitor; // [rsp+48h] [rbp+20h] BYREF

  if ( dwNewState == 1 )
  {
    return (unsigned int)CEndpointManager::CreateNewDeviceMonitor(this, pszDeviceId);
  }
  else if ( ((dwNewState - 2) & 0xFFFFFFF9) != 0 || dwNewState == 6 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    pMonitor = 0LL;
    DeviceMonitor = CEndpointManager::FindDeviceMonitor(this, pszDeviceId, &pMonitor);
    if ( DeviceMonitor >= 0 )
    {
      v4 = pMonitor;
      pMonitor->pEndpointVolume->UnregisterControlChangeNotify(pMonitor->pEndpointVolume, pMonitor);
      v4->fRemoved = 1;
    }
  }
  return (unsigned int)DeviceMonitor;
}
