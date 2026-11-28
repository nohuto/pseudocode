/*
 * XREFs of IppSetSubInterfaceLinkStatusUnderLock @ 0x1C008BB00
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C008B940 (IpFlcUpdateSubInterface.c)
 *     IppSetDhcpOperationalStatus @ 0x1C01541CC (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     IppReconnectSubInterface @ 0x1C008B4E0 (IppReconnectSubInterface.c)
 *     IppDisconnectInterface @ 0x1C008B880 (IppDisconnectInterface.c)
 *     IppInterfaceBwPersistParameters @ 0x1C008D9D0 (IppInterfaceBwPersistParameters.c)
 *     IppStartRouterDiscovery @ 0x1C008DC34 (IppStartRouterDiscovery.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FB074 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x1C0155C28 (McTemplateK0qsq_EtwWriteTransfer.c)
 */

char __fastcall IppSetSubInterfaceLinkStatusUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v4; // r14
  bool v5; // si
  int v6; // ebp
  int v8; // eax
  bool v10; // zf
  char v11; // cl

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = 0;
  v6 = a2;
  if ( (*(_BYTE *)(v3 + 408) & 1) == 0 )
  {
    v8 = *(_DWORD *)(a1 + 88);
    if ( (_DWORD)a2 == 1 )
    {
      if ( v8 != 1 )
      {
        v5 = *(_BYTE *)(a1 + 104) == 0;
        v10 = *(_DWORD *)(*(_QWORD *)(v3 + 48) + 24LL) == 0;
        *(_DWORD *)(a1 + 88) = 1;
        v4 = v10;
        if ( ++*(_DWORD *)(v3 + 40) == 1
          && dword_1C0200D24 == 1
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 412) & 2) != 0)
          && (byte_1C0208D83 & 4) != 0 )
        {
          McTemplateK0qsq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_MEDIA_CONNECT,
            a3,
            *(_DWORD *)(v3 + 8),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
            **(_DWORD **)v3);
        }
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL), 1u);
        *(_OWORD *)(v3 + 952) = 0LL;
        *(_OWORD *)(v3 + 968) = 0LL;
        *(_OWORD *)(v3 + 984) = 0LL;
      }
      if ( !*(_BYTE *)(a1 + 104) )
      {
        IppReconnectSubInterface(a1, v4);
        if ( dword_1C0200D24 == 1 && (byte_1C0208D8A & 0x10) != 0 )
          McTemplateK0qqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(v3 + 8),
            **(_DWORD **)v3,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL),
            *(_DWORD *)(v3 + 420),
            -1);
        *(_DWORD *)(v3 + 420) = -1;
        *(_BYTE *)(v3 + 411) &= ~0x80u;
      }
      *(_BYTE *)(a1 + 104) = 0;
      *(_BYTE *)(v3 + 412) &= ~4u;
      v11 = *(_BYTE *)(v3 + 412);
      if ( (v11 & 8) != 0 && ((*(_BYTE *)(v3 + 409) >> 3) & (unsigned __int8)~(*(_BYTE *)(v3 + 408) >> 1) & 1) != 0 )
      {
        *(_BYTE *)(v3 + 412) = v11 & 0xF7;
        IppStartRouterDiscovery(v3);
        return 1;
      }
      return v5;
    }
    if ( v8 != 1 )
      return v5;
    if ( (_DWORD)a2 == 5 )
    {
      if ( (_DWORD)a3 == 4 )
      {
        *(_BYTE *)(a1 + 104) = 1;
        return v5;
      }
      LOBYTE(a3) = a3 & 0xB;
      if ( (_BYTE)a3 == 8
        && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3)
        && (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 36LL) & 0x1000) != 0 )
      {
        *(_BYTE *)(a1 + 104) = 1;
        *(_BYTE *)(v3 + 412) |= 4u;
        return v5;
      }
    }
    *(_DWORD *)(a1 + 88) = v6;
    --*(_DWORD *)(v3 + 40);
    *(_BYTE *)(v3 + 409) &= ~4u;
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL), 1u);
    if ( !*(_DWORD *)(v3 + 40) )
    {
      if ( dword_1C0200D24 == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 412) & 2) != 0)
        && (byte_1C0208D83 & 4) != 0 )
      {
        McTemplateK0qsq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_MEDIA_DISCONNECT,
          a3,
          *(_DWORD *)(v3 + 8),
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
          **(_DWORD **)v3);
      }
      IppDisconnectInterface(v3);
      IppInterfaceBwPersistParameters(v3);
      v5 = (*(_BYTE *)(v3 + 412) & 0x10) != 0;
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_BYTE *)(v3 + 412) &= ~4u;
    return v5;
  }
  return 0;
}
