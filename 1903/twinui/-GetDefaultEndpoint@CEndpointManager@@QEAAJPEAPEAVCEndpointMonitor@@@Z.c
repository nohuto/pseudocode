/*
 * XREFs of ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1804070A0
 * Callers:
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180403B70 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180404D68 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18040757C (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CEndpointManager::GetDefaultEndpoint(CEndpointManager *this, CEndpointMonitor **ppMonitor)
{
  int v4; // ebx
  DirectUI::DynamicArray<CEndpointMonitor *,0> *EndpointMonitors; // rcx
  __int64 v6; // rdi
  int v7; // edx
  $F672129DE039635883B33DEFC48644B3 *pData; // rcx
  CEndpointMonitor *v9; // r14
  bool v10; // al
  wchar_t *v11; // rcx
  wchar_t *pszId; // [rsp+60h] [rbp+8h] BYREF
  IMMDevice *pDefaultDevice; // [rsp+68h] [rbp+10h] BYREF
  wchar_t *pszDefaultId; // [rsp+70h] [rbp+18h] BYREF

  *ppMonitor = 0LL;
  pDefaultDevice = 0LL;
  v4 = this->pDeviceEnumerator->GetDefaultAudioEndpoint(this->pDeviceEnumerator, eRender, eConsole, &pDefaultDevice);
  if ( v4 >= 0 )
  {
    v4 = pDefaultDevice->GetId(pDefaultDevice, &pszDefaultId);
    if ( v4 >= 0 )
    {
      EndpointMonitors = this->_EndpointMonitors;
      v6 = 0LL;
      v7 = (int)EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>;
      if ( (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          pData = &EndpointMonitors->8;
          if ( (v7 & 0x10000000) != 0 )
            pData = ($F672129DE039635883B33DEFC48644B3 *)pData->_Heap._pData;
          v9 = pData->_Inplace[v6];
          v9->pEndpointDevice->GetId(v9->pEndpointDevice, &pszId);
          v10 = STRINGS_ARE_EQUAL(pszId, pszDefaultId);
          v11 = pszId;
          if ( v10 )
            break;
          CoTaskMemFree(pszId);
          EndpointMonitors = this->_EndpointMonitors;
          v6 = (unsigned int)(v6 + 1);
          v7 = (int)EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>;
          if ( (unsigned int)v6 >= (*(_DWORD *)&EndpointMonitors->DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> & 0xFFFFFFFu) )
            goto LABEL_10;
        }
        *ppMonitor = v9;
        CoTaskMemFree(v11);
      }
    }
LABEL_10:
    CoTaskMemFree(pszDefaultId);
  }
  if ( !*ppMonitor )
    v4 = -2147467259;
  if ( pDefaultDevice )
    ((void (*)(void))pDefaultDevice->Release)();
  return (unsigned int)v4;
}
