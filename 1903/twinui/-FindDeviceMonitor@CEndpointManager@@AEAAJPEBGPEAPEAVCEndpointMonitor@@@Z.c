/*
 * XREFs of ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x180406FB4
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180406ED0 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x180407400 (-OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x1804074B0 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18040757C (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CEndpointManager::FindDeviceMonitor(
        CEndpointManager *this,
        const wchar_t *pszDeviceId,
        CEndpointMonitor **pMonitor)
{
  DirectUI::DynamicArray<CEndpointMonitor *,0> *EndpointMonitors; // r9
  int v4; // ebx
  __int64 v5; // rbp
  int v9; // r10d
  $F672129DE039635883B33DEFC48644B3 *pData; // rcx
  CEndpointMonitor *v11; // rdi
  wchar_t *v12; // rcx
  wchar_t *pszId; // [rsp+40h] [rbp+8h] BYREF

  EndpointMonitors = this->_EndpointMonitors;
  v4 = 0;
  *pMonitor = 0LL;
  v5 = 0LL;
  v9 = (int)EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>;
  if ( (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFF) != 0 )
  {
    do
    {
      pData = &EndpointMonitors->8;
      if ( (v9 & 0x10000000) != 0 )
        pData = ($F672129DE039635883B33DEFC48644B3 *)pData->_Heap._pData;
      v11 = pData->_Inplace[v5];
      v4 = v11->pEndpointDevice->GetId(v11->pEndpointDevice, &pszId);
      if ( v4 >= 0 )
      {
        if ( STRINGS_ARE_EQUAL(pszDeviceId, pszId) && !v11->fRemoved )
        {
          v12 = pszId;
          *pMonitor = v11;
          CoTaskMemFree(v12);
          break;
        }
        CoTaskMemFree(pszId);
      }
      EndpointMonitors = this->_EndpointMonitors;
      v5 = (unsigned int)(v5 + 1);
      v9 = (int)EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>;
    }
    while ( (unsigned int)v5 < (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFFu) );
  }
  if ( !*pMonitor )
    return (unsigned int)-2147467259;
  return (unsigned int)v4;
}
