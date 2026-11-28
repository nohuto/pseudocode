/*
 * XREFs of IppAllocateIcmpError @ 0x1C007C878
 * Callers:
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018E020 (IpIpsProviderSendIcmpError.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01A86C0 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppAllocateIcmpError(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax

  if ( _InterlockedIncrement(&dword_1C020B890) > 1000 )
  {
LABEL_8:
    _InterlockedDecrement(&dword_1C020B890);
    return 3221225626LL;
  }
  *a2 = 0LL;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, 0);
  *a1 = v8;
  if ( !v8 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_8;
  }
  if ( (int)NetioRetreatNetBufferList(v8, a4, a3) >= 0 )
  {
    *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(*a1 + 8), a4, 0LL, 1u, 0);
    return 0LL;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  NetioDereferenceNetBufferList(*a1, 0LL);
  *a1 = 0LL;
  return 3221225626LL;
}
