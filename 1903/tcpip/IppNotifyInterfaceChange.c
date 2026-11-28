/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C00989E0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDisconnectInterface @ 0x1C0084D24 (IppDisconnectInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C0095E80 (IpFlcUpdateSubInterface.c)
 *     IppRecomputeMetric @ 0x1C00961E4 (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0097574 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C0097A40 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C0097C4C (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C0097D0C (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C00981F8 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppReconnectSubInterface @ 0x1C009BBF8 (IppReconnectSubInterface.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C009C374 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IpFlcAddInterface @ 0x1C00ABD00 (IpFlcAddInterface.c)
 *     IppCreateSubInterface @ 0x1C00C2D58 (IppCreateSubInterface.c)
 *     IpFlcUpdateInterface @ 0x1C00C5630 (IpFlcUpdateInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C00C5768 (IppUpdateOffloadCapabilities.c)
 *     IpFlcDeleteInterface @ 0x1C0177940 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C0178ED8 (IppDeleteSubInterface.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C018F718 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9A & 0x20) != 0 )
        return (_DWORD *)McTemplateK0qqqq(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                           (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION,
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                           *(_DWORD *)(a1 + 8),
                           **(_DWORD **)a1,
                           *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                           a5);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    {
      return (_DWORD *)McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
  }
  return result;
}
