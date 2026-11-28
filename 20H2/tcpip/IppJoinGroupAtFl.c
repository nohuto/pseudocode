/*
 * XREFs of IppJoinGroupAtFl @ 0x1C00908B8
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0097B50 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0097070 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C0167BC4 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppJoinGroupAtFl(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // edi
  _DWORD *v9; // r8
  _QWORD v10[7]; // [rsp+50h] [rbp-38h] BYREF

  v10[1] = a2;
  v10[0] = IpFlcAddGroupComplete;
  v3 = *(__int64 **)(a1 + 16);
  v10[2] = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL);
  v10[3] = a1;
  v4 = *v3;
  v5 = a1 + 208;
  v6 = *(_QWORD *)(a1 + 32);
  v10[4] = v4;
  v10[5] = v5;
  CarAcquireCacheAwareReference(v6, 1);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 120LL) + 24LL) + 32LL))(v10);
  if ( (byte_1C0208D8C & 0x10) != 0 )
  {
    v9 = *(_DWORD **)(a1 + 8);
    if ( *(char **)(*(_QWORD *)v9 + 40LL) == Ipv4Global )
    {
      if ( dword_1C0200D24 == 1 )
        McTemplateK0qqqqbr3qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
          (_DWORD)v9,
          1,
          v9[2],
          ***(_DWORD ***)(a1 + 16),
          0,
          0LL,
          0,
          v7);
    }
    else if ( dword_1C0200D24 == 1 )
    {
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        (_DWORD)v9,
        1,
        v9[2],
        0,
        16,
        **(_QWORD **)(a1 + 16),
        0,
        v7);
    }
  }
  if ( v7 != 259 )
    IppDereferenceLocalMulticastAddressUnderLock(a1);
  return v7;
}
