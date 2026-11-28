/*
 * XREFs of GetAvailableDisplayInformationFromAdapterInfoList @ 0x18047D6DC
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18047D610 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800B6770 (DSA_GetItemPtr.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall GetAvailableDisplayInformationFromAdapterInfoList(
        const CDSA<_AdapterInfo> *adapterInfoList,
        bool *pfIsSecondaryWiredDisplayConnected,
        bool *pfIsWirelesssDisplayConnected,
        bool *pfIsConnectedWirelessDisplayActive,
        bool *pfIsUnconnectedForciblePortAvailable)
{
  int v6; // esi
  _DSA *m_hdsa; // rcx
  int v8; // eax
  int v9; // edi
  int v10; // r14d
  void *ItemPtr; // r12
  _DSA *v12; // rcx
  int v13; // edx
  unsigned int *v14; // rbx
  LONG DeviceInfo; // eax
  bool v16; // sf
  const CDSA<_AdapterInfo> *v19; // [rsp+38h] [rbp-39h]
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strConnectedWirelessDisplayInterfaceID; // [rsp+40h] [rbp-31h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+58h] [rbp-19h] BYREF
  int v22; // [rsp+6Ch] [rbp-5h]

  *pfIsSecondaryWiredDisplayConnected = 0;
  v6 = 0;
  *pfIsWirelesssDisplayConnected = 0;
  *pfIsConnectedWirelessDisplayActive = 0;
  *pfIsUnconnectedForciblePortAvailable = 0;
  v19 = adapterInfoList;
  memset(&strConnectedWirelessDisplayInterfaceID, 0, sizeof(strConnectedWirelessDisplayInterfaceID));
  while ( 1 )
  {
    m_hdsa = adapterInfoList->m_hdsa;
    v8 = m_hdsa ? m_hdsa->cItem : 0;
    if ( v6 >= v8 )
      break;
    v9 = 0;
    v10 = 0;
    ItemPtr = g_pfn_DSA_GetItemPtr(m_hdsa, v6);
    while ( 1 )
    {
      v12 = (_DSA *)*((_QWORD *)ItemPtr + 2);
      v13 = v12 ? v12->cItem : 0;
      if ( v10 >= v13 )
        break;
      v14 = (unsigned int *)g_pfn_DSA_GetItemPtr(v12, v10);
      requestPacket.adapterId = *(_LUID *)ItemPtr;
      requestPacket.size = 24;
      requestPacket.id = *v14;
      requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_BASE_TYPE;
      DeviceInfo = DisplayConfigGetDeviceInfo(&requestPacket);
      v16 = DeviceInfo < 0;
      if ( DeviceInfo > 0 )
        v16 = 1;
      if ( !v16 && v22 == 15 )
      {
        *pfIsWirelesssDisplayConnected = *((_BYTE *)v14 + 16);
        *pfIsConnectedWirelessDisplayActive = *((_BYTE *)v14 + 8);
        goto LABEL_22;
      }
      if ( *((_BYTE *)v14 + 8) )
      {
LABEL_19:
        *pfIsSecondaryWiredDisplayConnected = ++v9 > 1;
        goto LABEL_22;
      }
      if ( *((_BYTE *)v14 + 16) )
      {
        if ( !*((_BYTE *)v14 + 17) )
          goto LABEL_19;
      }
      else if ( !*((_BYTE *)v14 + 17) )
      {
        goto LABEL_22;
      }
      *pfIsUnconnectedForciblePortAvailable = 1;
LABEL_22:
      ++v10;
    }
    adapterInfoList = v19;
    ++v6;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strConnectedWirelessDisplayInterfaceID);
}
