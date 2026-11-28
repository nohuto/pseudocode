/*
 * XREFs of IppSetSubInterfaceLinkStatusUnderLock @ 0x1C00A3D64
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C00A3BC0 (IpFlcUpdateSubInterface.c)
 *     IppSetDhcpOperationalStatus @ 0x1C0178338 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     IppDisconnectInterface @ 0x1C009F1E8 (IppDisconnectInterface.c)
 *     IppInterfaceBwPersistParameters @ 0x1C009F2CC (IppInterfaceBwPersistParameters.c)
 *     IppReconnectSubInterface @ 0x1C00A23E8 (IppReconnectSubInterface.c)
 *     IppStartRouterDiscovery @ 0x1C00A78A8 (IppStartRouterDiscovery.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0qqqqq @ 0x1C014B958 (McTemplateK0qqqqq.c)
 *     McTemplateK0qsq @ 0x1C0179110 (McTemplateK0qsq.c)
 */

char __fastcall IppSetSubInterfaceLinkStatusUnderLock(__int64 a1, int a2, int a3)
{
  __int64 v3; // rbx
  char v4; // r14
  bool v5; // si
  int v8; // eax
  bool v10; // zf
  char v11; // cl

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = 0;
  if ( (*(_BYTE *)(v3 + 400) & 1) == 0 )
  {
    v8 = *(_DWORD *)(a1 + 88);
    if ( a2 == 1 )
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
          && (byte_1C0206F33 & 4) != 0 )
        {
          McTemplateK0qsq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
            **(_DWORD **)v3);
        }
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL), 1u);
        memset((void *)(v3 + 920), 0, 0x30uLL);
      }
      if ( !*(_BYTE *)(a1 + 104) )
      {
        IppReconnectSubInterface(a1, v4);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 0x10) != 0 )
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
    if ( a2 == 5 )
    {
      if ( a3 == 4 )
      {
        *(_BYTE *)(a1 + 104) = 1;
        return v5;
      }
      if ( (a3 & 0xB) == 8
        && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1)
        && (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 36LL) & 0x1000) != 0 )
      {
        *(_BYTE *)(a1 + 104) = 1;
        *(_BYTE *)(v3 + 404) |= 4u;
        return v5;
      }
    }
    *(_DWORD *)(a1 + 88) = a2;
    --*(_DWORD *)(v3 + 32);
    *(_BYTE *)(v3 + 401) &= ~4u;
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL), 1u);
    if ( !*(_DWORD *)(v3 + 32) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0)
        && (byte_1C0206F33 & 4) != 0 )
      {
        McTemplateK0qsq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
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
