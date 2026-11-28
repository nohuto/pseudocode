/*
 * XREFs of IppAddBandwidthListenerUnderLock @ 0x1C014C95C
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0065C00 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C014CA00 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     IppReferencePath @ 0x1C002EEB8 (IppReferencePath.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IppAddBandwidthListenerUnderLock(__int64 a1, void **a2)
{
  PVOID PoolWithTag; // rax
  __int64 v5; // r8

  if ( *a2 )
  {
    ++*(_DWORD *)*a2;
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
  *a2 = PoolWithTag;
  if ( PoolWithTag )
  {
    IppReferencePath(a1);
    memset(*a2, 0, 0x28uLL);
    *(_DWORD *)*a2 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    return 0LL;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"path bandwidth direction (IPNG)");
  return 3221225495LL;
}
