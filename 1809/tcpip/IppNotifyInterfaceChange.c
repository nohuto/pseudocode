/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C00A57F4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppDisconnectInterface @ 0x1C009F1E8 (IppDisconnectInterface.c)
 *     IppReconnectSubInterface @ 0x1C00A23E8 (IppReconnectSubInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C00A3BC0 (IpFlcUpdateSubInterface.c)
 *     IppRecomputeMetric @ 0x1C00A3F0C (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A4074 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00A4524 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C00A4730 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C00A47DC (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C00A5388 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A7CB4 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IpFlcAddInterface @ 0x1C00BC860 (IpFlcAddInterface.c)
 *     IppCreateSubInterface @ 0x1C00CFF54 (IppCreateSubInterface.c)
 *     IpFlcUpdateInterface @ 0x1C00D4BD0 (IpFlcUpdateInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C00D4CF0 (IppUpdateOffloadCapabilities.c)
 *     IpFlcDeleteInterface @ 0x1C0175EC0 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C01773D4 (IppDeleteSubInterface.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C018DEE8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     McTemplateK0qqqq @ 0x1C014B8C8 (McTemplateK0qqqq.c)
 */

_DWORD *__fastcall IppNotifyInterfaceChange(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  _DWORD *result; // rax
  _DWORD *v10; // rbx

  result = *(_DWORD **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 64LL) & 0x40) != 0 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    v10 = result;
    if ( result )
    {
      memset(result, 0, 0x38uLL);
      *((_QWORD *)v10 + 2) = a1;
      *((_QWORD *)v10 + 1) = IppNotifyInterfaceChangeAtPassive;
      v10[7] = a2;
      v10[6] = a3;
      if ( a4 )
      {
        *((_OWORD *)v10 + 2) = *(_OWORD *)a4;
        *((_QWORD *)v10 + 6) = *(_QWORD *)(a4 + 16);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
      result = (_DWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, v10);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 0x20) != 0 )
        return (_DWORD *)McTemplateK0qqqq(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                           (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION,
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                           *(_DWORD *)(a1 + 8),
                           **(_DWORD **)a1,
                           *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                           a5);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    {
      return (_DWORD *)McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
  }
  return result;
}
