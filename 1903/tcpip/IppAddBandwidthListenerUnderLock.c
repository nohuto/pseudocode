/*
 * XREFs of IppAddBandwidthListenerUnderLock @ 0x1C006B7F4
 * Callers:
 *     IppAddOrRemoveBandwidthListeners @ 0x1C006B634 (IppAddOrRemoveBandwidthListeners.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BD3F0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppAddBandwidthListenerUnderLock(__int64 a1, void **a2)
{
  PVOID PoolWithTag; // rax

  if ( *a2 )
  {
    ++*(_DWORD *)*a2;
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
  *a2 = PoolWithTag;
  if ( PoolWithTag )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
    *(_DWORD *)(a1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    memset(*a2, 0, 0x28uLL);
    *(_DWORD *)*a2 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    return 0LL;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 3221225495LL;
}
