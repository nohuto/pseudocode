/*
 * XREFs of IppLeaveGroupAtFl @ 0x1C0098F44
 * Callers:
 *     IppFreePacket @ 0x1C0021600 (IppFreePacket.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0069F10 (IppEnumerateInterfaceAddresses.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0074EE0 (Ipv4EnumerateAllPaths.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007CD50 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009A134 (IppDereferenceLocalMulticastAddressUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqbr3qq @ 0x1C0187FF8 (McTemplateK0qqqqbr3qq.c)
 */

__int64 __fastcall IppLeaveGroupAtFl(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v5; // edi
  _DWORD *v6; // rdx
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 208);
  v5 = *(_DWORD *)(a1 + 216);
  v7 = result;
  if ( (byte_1C020AC9C & 0x10) != 0 )
  {
    v6 = *(_DWORD **)(a1 + 8);
    result = *(_QWORD *)v6;
    if ( *(char **)(*(_QWORD *)v6 + 40LL) == Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        result = McTemplateK0qqqqbr3qq(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                   a3,
                   0,
                   v6[2],
                   ***(_DWORD ***)(a1 + 16),
                   0,
                   0LL,
                   0,
                   v5);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      result = McTemplateK0qqqqbr3qq(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
                 a3,
                 0,
                 v6[2],
                 0,
                 16,
                 **(_QWORD **)(a1 + 16),
                 0,
                 v5);
    }
  }
  while ( v5 > 0 )
  {
    --v5;
    result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL) + 24LL) + 40LL))(&v7);
  }
  return result;
}
