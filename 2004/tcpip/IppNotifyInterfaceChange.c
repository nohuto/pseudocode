/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C0085A90
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C007E4D8 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppAddPromiscuousReference @ 0x1C00845E8 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C0084670 (IppRemovePromiscuousReference.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00847A4 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppReconnectSubInterface @ 0x1C0084880 (IppReconnectSubInterface.c)
 *     IppDisconnectInterface @ 0x1C00849DC (IppDisconnectInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C0084A90 (IpFlcUpdateSubInterface.c)
 *     IppRecomputeMetric @ 0x1C0084DF4 (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0084F54 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C0085410 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C00855D8 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C0085688 (IppUpdateInterface.c)
 *     IpFlcAddInterface @ 0x1C014E670 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014F2E0 (IpFlcDeleteInterface.c)
 *     IpFlcUpdateInterface @ 0x1C014F9D0 (IpFlcUpdateInterface.c)
 *     IppCreateSubInterface @ 0x1C015177C (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C0151BD0 (IppDeleteSubInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C015466C (IppUpdateOffloadCapabilities.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C01716E8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011A350 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

_DWORD *__fastcall IppNotifyInterfaceChange(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  _DWORD *result; // rax
  __int64 v10; // r8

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
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
      result = (_DWORD *)NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, result);
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D4A & 0x20) != 0 )
        return (_DWORD *)McTemplateK0qqqq_EtwWriteTransfer(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                           (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION,
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                           *(_DWORD *)(a1 + 8),
                           **(_DWORD **)a1,
                           *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                           a5);
    }
    else if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
    {
      return (_DWORD *)McTemplateK0z_EtwWriteTransfer(
                         &MICROSOFT_TCPIP_PROVIDER_Context,
                         &TCPIP_MEMORY_FAILURES,
                         v10,
                         L"notify interface change workitem (IPNG)");
    }
  }
  return result;
}
