/*
 * XREFs of IppJoinGroupAtFl @ 0x1C009C618
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C009C248 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009B804 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqbr3qq @ 0x1C01879E8 (McTemplateK0qqqqbr3qq.c)
 */

__int64 __fastcall IppJoinGroupAtFl(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // edi
  _DWORD *v9; // r8
  _QWORD v10[2]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int128 v11; // [rsp+60h] [rbp-28h]
  __int128 v12; // [rsp+70h] [rbp-18h]

  v11 = 0LL;
  v12 = 0LL;
  v10[0] = IpFlcAddGroupComplete;
  v3 = *(_QWORD *)(a1 + 8);
  v10[1] = a2;
  v4 = *(_QWORD *)(v3 + 104);
  v5 = *(_QWORD **)(a1 + 16);
  v11 = __PAIR128__(a1, v4);
  *(_QWORD *)&v12 = *v5;
  v6 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v12 + 1) = a1 + 208;
  CarAcquireCacheAwareReference(v6, 1);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL) + 24LL) + 32LL))(v10);
  if ( (byte_1C020ACBC & 0x10) != 0 )
  {
    v9 = *(_DWORD **)(a1 + 8);
    if ( *(char **)(*(_QWORD *)v9 + 40LL) == Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        McTemplateK0qqqqbr3qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
          (_DWORD)v9,
          1,
          v9[2],
          ***(_DWORD ***)(a1 + 16),
          0,
          0LL,
          v7,
          0);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      McTemplateK0qqqqbr3qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        (_DWORD)v9,
        1,
        v9[2],
        0,
        16,
        **(_QWORD **)(a1 + 16),
        v7,
        0);
    }
  }
  if ( v7 != 259 )
    IppDereferenceLocalMulticastAddressUnderLock(a1);
  return v7;
}
