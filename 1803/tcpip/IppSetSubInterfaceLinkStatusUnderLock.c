/*
 * XREFs of IppSetSubInterfaceLinkStatusUnderLock @ 0x1C007E14C
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C007DEF0 (IpFlcUpdateSubInterface.c)
 *     IppSetDhcpOperationalStatus @ 0x1C014A840 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C007CC7C (IppStartRouterDiscovery.c)
 *     IppReconnectSubInterface @ 0x1C007CEFC (IppReconnectSubInterface.c)
 *     IppDisconnectInterface @ 0x1C007D074 (IppDisconnectInterface.c)
 *     IppInterfaceBwPersistParameters @ 0x1C007FC30 (IppInterfaceBwPersistParameters.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0qqqqq @ 0x1C01126E4 (McTemplateK0qqqqq.c)
 *     McTemplateK0qsq @ 0x1C014BE58 (McTemplateK0qsq.c)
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
  if ( (*(_BYTE *)(v3 + 400) & 1) == 0 )
  {
    v8 = *(_DWORD *)(a1 + 88);
    if ( (_DWORD)a2 == 1 )
    {
      if ( v8 != 1 )
      {
        v5 = *(_BYTE *)(a1 + 104) == 0;
        v10 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 24LL) == 0;
        *(_DWORD *)(a1 + 88) = 1;
        v4 = v10;
        if ( ++*(_DWORD *)(v3 + 32) == 1
          && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x4000000) != 0 )
        {
          McTemplateK0qsq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_MEDIA_CONNECT,
            a3,
            *(_DWORD *)(v3 + 8),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
            **(_DWORD **)v3);
        }
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL), 1u);
        memset((void *)(v3 + 920), 0, 0x30uLL);
      }
      if ( !*(_BYTE *)(a1 + 104) )
      {
        IppReconnectSubInterface(a1, v4);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x200000) != 0 )
          McTemplateK0qqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(v3 + 8),
            **(_DWORD **)v3,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL),
            *(_DWORD *)(v3 + 412),
            -1);
        *(_DWORD *)(v3 + 412) = -1;
        *(_BYTE *)(v3 + 403) &= ~0x80u;
      }
      *(_BYTE *)(a1 + 104) = 0;
      *(_BYTE *)(v3 + 404) &= ~4u;
      v11 = *(_BYTE *)(v3 + 404);
      if ( (v11 & 8) != 0 && ((*(_BYTE *)(v3 + 401) >> 3) & (unsigned __int8)~(*(_BYTE *)(v3 + 400) >> 1) & 1) != 0 )
      {
        *(_BYTE *)(v3 + 404) = v11 & 0xF7;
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
        && (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 36LL) & 0x1000) != 0 )
      {
        *(_BYTE *)(a1 + 104) = 1;
        *(_BYTE *)(v3 + 404) |= 4u;
        return v5;
      }
    }
    *(_DWORD *)(a1 + 88) = v6;
    --*(_DWORD *)(v3 + 32);
    *(_BYTE *)(v3 + 401) &= ~4u;
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL), 1u);
    if ( !*(_DWORD *)(v3 + 32) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x4000000) != 0 )
      {
        McTemplateK0qsq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_MEDIA_DISCONNECT,
          a3,
          *(_DWORD *)(v3 + 8),
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
          **(_DWORD **)v3);
      }
      IppDisconnectInterface(v3);
      IppInterfaceBwPersistParameters(v3);
      v5 = (*(_BYTE *)(v3 + 404) & 0x10) != 0;
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_BYTE *)(v3 + 404) &= ~4u;
    return v5;
  }
  return 0;
}
