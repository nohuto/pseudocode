/*
 * XREFs of ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180406ED0
 * Callers:
 *     ?ManageEndpoints@CEndpointManager@@QEAAJXZ @ 0x1804071C4 (-ManageEndpoints@CEndpointManager@@QEAAJXZ.c)
 *     ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x180407310 (-OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x1804074B0 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802AC070 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x180406FB4 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x180407550 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 *     ??0CEndpointMonitor@@QEAA@PEAUHWND__@@@Z @ 0x1804075B0 (--0CEndpointMonitor@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Initialize@CEndpointMonitor@@QEAAJXZ @ 0x1804075FC (-Initialize@CEndpointMonitor@@QEAAJXZ.c)
 */

__int64 __fastcall CEndpointManager::CreateNewDeviceMonitor(CEndpointManager *this, const wchar_t *pszDeviceId)
{
  CEndpointMonitor *v4; // rax
  CEndpointMonitor *v5; // rax
  CEndpointMonitor *v6; // rbx
  int inserted; // edi
  CEndpointMonitor *pMonitor; // [rsp+40h] [rbp+18h] BYREF

  if ( CEndpointManager::FindDeviceMonitor(this, pszDeviceId, &pMonitor) >= 0 )
  {
    v6 = pMonitor;
    inserted = 0;
    pMonitor->fRemoved = 0;
    goto LABEL_12;
  }
  v4 = (CEndpointMonitor *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    CEndpointMonitor::CEndpointMonitor(v4, this->_hWnd);
    v6 = v5;
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
  {
    inserted = -2147024882;
    goto LABEL_13;
  }
  inserted = this->pDeviceEnumerator->GetDevice(this->pDeviceEnumerator, pszDeviceId, &v6->pEndpointDevice);
  if ( inserted >= 0 )
  {
    inserted = CEndpointMonitor::Initialize(v6);
    if ( inserted >= 0 )
    {
      inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                   this->_EndpointMonitors,
                   *(_DWORD *)&this->_EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFF,
                   (CEndpointMonitor ***)&pMonitor);
      if ( inserted >= 0 )
        pMonitor->__vftable = (CEndpointMonitor_vtbl *)v6;
LABEL_12:
      if ( inserted >= 0 )
        return (unsigned int)inserted;
    }
  }
LABEL_13:
  if ( v6 )
    CEndpointMonitor::Release(v6);
  return (unsigned int)inserted;
}
