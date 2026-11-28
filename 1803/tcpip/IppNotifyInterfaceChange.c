/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C007F0A4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C007CE20 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppReconnectSubInterface @ 0x1C007CEFC (IppReconnectSubInterface.c)
 *     IppDisconnectInterface @ 0x1C007D074 (IppDisconnectInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C007DEF0 (IpFlcUpdateSubInterface.c)
 *     IppRecomputeMetric @ 0x1C007E2F8 (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C007E524 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C007E9B0 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C007EB74 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C007EC20 (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C007F024 (IppUpdateInterfaceConfigurationFlags.c)
 *     IpFlcAddInterface @ 0x1C0145AA0 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0146710 (IpFlcDeleteInterface.c)
 *     IpFlcUpdateInterface @ 0x1C0146E50 (IpFlcUpdateInterface.c)
 *     IppCreateSubInterface @ 0x1C0148DE0 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C0149138 (IppDeleteSubInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C014B7A8 (IppUpdateOffloadCapabilities.c)
 *     IppIpsNotifyNlClients @ 0x1C0165968 (IppIpsNotifyNlClients.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 */

_DWORD *__fastcall IppNotifyInterfaceChange(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  _DWORD *result; // rax
  __int64 v10; // r8
  _DWORD *v11; // rbx

  result = *(_DWORD **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 64LL) & 0x40) != 0 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    v11 = result;
    if ( result )
    {
      memset(result, 0, 0x38uLL);
      *((_QWORD *)v11 + 2) = a1;
      *((_QWORD *)v11 + 1) = IppNotifyInterfaceChangeAtPassive;
      v11[7] = a2;
      v11[6] = a3;
      if ( a4 )
      {
        *((_OWORD *)v11 + 2) = *(_OWORD *)a4;
        *((_QWORD *)v11 + 6) = *(_QWORD *)(a4 + 16);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
      result = (_DWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, v11);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x400000) != 0 )
        return (_DWORD *)McTemplateK0qqqq(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                           (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION,
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                           *(_DWORD *)(a1 + 8),
                           **(_DWORD **)a1,
                           *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                           a5);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      return (_DWORD *)McTemplateK0z(
                         &MICROSOFT_TCPIP_PROVIDER_Context,
                         &TCPIP_MEMORY_FAILURES,
                         v10,
                         L"notify interface change workitem (IPNG)");
    }
  }
  return result;
}
