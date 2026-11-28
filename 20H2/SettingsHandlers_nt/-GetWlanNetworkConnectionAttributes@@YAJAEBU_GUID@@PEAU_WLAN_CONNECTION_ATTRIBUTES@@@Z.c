/*
 * XREFs of ?GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z @ 0x1800AC720
 * Callers:
 *     ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800A6B60 (-GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

__int64 __fastcall GetWlanNetworkConnectionAttributes(GUID *pInterfaceGuid, struct _WLAN_CONNECTION_ATTRIBUTES *a2)
{
  struct _WLAN_CONNECTION_ATTRIBUTES *v2; // rbx
  signed int v4; // eax
  signed int v5; // edi
  signed int v6; // eax
  PVOID v7; // rcx
  __int64 v8; // rax
  _OWORD *v9; // r8
  WLAN_SECURITY_ATTRIBUTES v10; // xmm1
  PVOID pMemory; // [rsp+40h] [rbp-18h] BYREF
  HANDLE phClientHandle; // [rsp+48h] [rbp-10h] BYREF
  DWORD pdwDataSize; // [rsp+70h] [rbp+18h] BYREF
  DWORD pdwNegotiatedVersion; // [rsp+78h] [rbp+20h] BYREF

  v2 = a2;
  memset_0(a2, 0, sizeof(struct _WLAN_CONNECTION_ATTRIBUTES));
  v4 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, &phClientHandle);
  v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v5 = v4;
  if ( v5 >= 0 )
  {
    pMemory = 0LL;
    pdwDataSize = 0;
    v6 = WlanQueryInterface(
           phClientHandle,
           pInterfaceGuid,
           wlan_intf_opcode_current_connection,
           0LL,
           &pdwDataSize,
           &pMemory,
           0LL);
    v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 <= 0 )
      v5 = v6;
    if ( v5 >= 0 )
    {
      v7 = pMemory;
      v8 = 4LL;
      v9 = pMemory;
      do
      {
        *(_OWORD *)&v2->isState = *v9;
        *(_OWORD *)&v2->strProfileName[4] = v9[1];
        *(_OWORD *)&v2->strProfileName[12] = v9[2];
        *(_OWORD *)&v2->strProfileName[20] = v9[3];
        *(_OWORD *)&v2->strProfileName[28] = v9[4];
        *(_OWORD *)&v2->strProfileName[36] = v9[5];
        *(_OWORD *)&v2->strProfileName[44] = v9[6];
        v2 = (struct _WLAN_CONNECTION_ATTRIBUTES *)((char *)v2 + 128);
        v10 = (WLAN_SECURITY_ATTRIBUTES)v9[7];
        v9 += 8;
        v2[-1].wlanSecurityAttributes = v10;
        --v8;
      }
      while ( v8 );
      *(_OWORD *)&v2->isState = *v9;
      *(_OWORD *)&v2->strProfileName[4] = v9[1];
      *(_OWORD *)&v2->strProfileName[12] = v9[2];
      *(_OWORD *)&v2->strProfileName[20] = v9[3];
      *(_OWORD *)&v2->strProfileName[28] = v9[4];
      *(_QWORD *)&v2->strProfileName[36] = *((_QWORD *)v9 + 10);
      *(_DWORD *)&v2->strProfileName[40] = *((_DWORD *)v9 + 22);
      WlanFreeMemory(v7);
    }
    WlanCloseHandle(phClientHandle, 0LL);
  }
  return (unsigned int)v5;
}
