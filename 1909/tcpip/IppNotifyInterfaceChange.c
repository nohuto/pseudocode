/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C009A0B0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDisconnectInterface @ 0x1C0085D14 (IppDisconnectInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C0097550 (IpFlcUpdateSubInterface.c)
 *     IppRecomputeMetric @ 0x1C00978B4 (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0098C44 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C0099110 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C009931C (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C00993DC (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C00998C8 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppReconnectSubInterface @ 0x1C009D2C8 (IppReconnectSubInterface.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C009DA44 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IpFlcAddInterface @ 0x1C00AD420 (IpFlcAddInterface.c)
 *     IppCreateSubInterface @ 0x1C00C4C98 (IppCreateSubInterface.c)
 *     IpFlcUpdateInterface @ 0x1C00C7CE0 (IpFlcUpdateInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C00C7E18 (IppUpdateOffloadCapabilities.c)
 *     IpFlcDeleteInterface @ 0x1C0177330 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C01788C8 (IppDeleteSubInterface.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C018F108 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     McTemplateK0qqqq @ 0x1C014E2B4 (McTemplateK0qqqq.c)
 */

_DWORD *__fastcall IppNotifyInterfaceChange(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  _DWORD *result; // rax

  result = *(_DWORD **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 64LL) & 0x40) != 0 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    if ( result )
    {
      *(_QWORD *)result = 0LL;
      *((_QWORD *)result + 4) = 0LL;
      *((_QWORD *)result + 5) = 0LL;
      *((_QWORD *)result + 6) = 0LL;
      *((_QWORD *)result + 1) = IppNotifyInterfaceChangeAtPassive;
      *((_QWORD *)result + 2) = a1;
      result[7] = a2;
      result[6] = a3;
      if ( a4 )
      {
        *((_OWORD *)result + 2) = *(_OWORD *)a4;
        *((_QWORD *)result + 6) = *(_QWORD *)(a4 + 16);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
      result = (_DWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, result);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBA & 0x20) != 0 )
        return (_DWORD *)McTemplateK0qqqq(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                           (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION,
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                           *(_DWORD *)(a1 + 8),
                           **(_DWORD **)a1,
                           *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                           a5);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    {
      return (_DWORD *)McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
  }
  return result;
}
