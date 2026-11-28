/*
 * XREFs of ??1CEndpointManager@@QEAA@XZ @ 0x180406D24
 * Callers:
 *     ?Release@CEndpointManager@@UEAAKXZ @ 0x1804046A0 (-Release@CEndpointManager@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x180407550 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 */

void __fastcall CEndpointManager::~CEndpointManager(CEndpointManager *this)
{
  DirectUI::DynamicArray<CEndpointMonitor *,0> *EndpointMonitors; // rdx
  int v3; // ecx
  __int64 v4; // rsi
  $F672129DE039635883B33DEFC48644B3 *pData; // rdx
  CEndpointMonitor *v6; // rdi
  IMMDeviceEnumerator *pDeviceEnumerator; // rcx

  EndpointMonitors = this->_EndpointMonitors;
  this->__vftable = (CEndpointManager_vtbl *)CEndpointManager::`vftable';
  if ( EndpointMonitors )
  {
    v3 = (int)EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>;
    v4 = 0LL;
    if ( (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFF) != 0 )
    {
      do
      {
        pData = &EndpointMonitors->8;
        if ( (v3 & 0x10000000) != 0 )
          pData = ($F672129DE039635883B33DEFC48644B3 *)pData->_Heap._pData;
        v6 = pData->_Inplace[v4];
        if ( !v6->fRemoved )
          v6->pEndpointVolume->UnregisterControlChangeNotify(
            v6->pEndpointVolume,
            (IAudioEndpointVolumeCallback *)*((_QWORD *)&pData->_Heap._pData + v4));
        CEndpointMonitor::Release(v6);
        EndpointMonitors = this->_EndpointMonitors;
        v4 = (unsigned int)(v4 + 1);
        v3 = (int)EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>;
      }
      while ( (unsigned int)v4 < (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFFu) );
    }
  }
  pDeviceEnumerator = this->pDeviceEnumerator;
  if ( pDeviceEnumerator )
    pDeviceEnumerator->Release(pDeviceEnumerator);
}
