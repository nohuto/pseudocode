/*
 * XREFs of Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C0093A3C
 * Callers:
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C00936C4 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppNetAllocate @ 0x1C0093988 (IppNetAllocate.c)
 *     IppSendDirect @ 0x1C0093B70 (IppSendDirect.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppTraceNeighborDiscovery @ 0x1C01859C8 (IppTraceNeighborDiscovery.c)
 */

__int64 __fastcall Ipv6pSendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v6; // r13d
  __int64 v7; // rbp
  size_t v8; // r14
  unsigned __int16 v9; // di
  __int64 result; // rax
  _BYTE *v11; // rcx
  const IN6_ADDR *v12; // rdx
  _QWORD *v13; // [rsp+90h] [rbp+8h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v6 = a1;
  v7 = *(_QWORD *)(v3 + 40);
  v8 = *(unsigned __int8 *)(v7 + 10);
  if ( (*(_DWORD *)(v7 + 36) & 0x210) == 0x10 && a3 && (*(_DWORD *)(a3 + 104) != 4 || !*(_WORD *)(a3 + 136)) )
    v9 = v8 + 2;
  else
    v9 = 0;
  result = IppNetAllocate(&v14, (PVOID *)&v13, (unsigned int)*(unsigned __int16 *)(v3 + 122) + 40, (unsigned int)v9 + 8);
  if ( (int)result < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      return McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  else
  {
    v11 = v13;
    *v13 = 133LL;
    if ( v9 )
    {
      v11[9] = v9 >> 3;
      v11[8] = 1;
      memmove(v11 + 10, (const void *)(v7 + 324), v8);
    }
    if ( (byte_1C020AC95 & 2) != 0 )
    {
      if ( a3 )
        v12 = **(const IN6_ADDR ***)(a3 + 16);
      else
        v12 = &in6addr_any;
      IppTraceNeighborDiscovery(v3, v12, a2, 15LL);
    }
    result = IppSendDirect(v3, v6, 0, a3, a2, 58, 0LL);
    ++dword_1C01FCB38;
    ++dword_1C01FCD54;
  }
  return result;
}
