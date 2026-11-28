/*
 * XREFs of IppStartRssClient @ 0x1C0161DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS IppStartRssClient()
{
  NTSTATUS result; // eax
  char v1; // al
  USHORT MaximumGroupCount; // ax
  unsigned int v3; // edi
  USHORT v4; // si
  ULONG MaximumProcessorCount; // eax
  PVOID PoolWithTag; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  NTSTATUS v8; // edi
  PVOID *v9; // r14

  if ( off_1C01DC270 == &NPI_MS_IPV4_MODULEID || off_1C01D7020 == &NPI_MS_IPV6_MODULEID )
  {
    v1 = 0;
  }
  else
  {
    result = BCryptGenRandom(0LL, &IpRssToeplitzHashKey, 0x28u, 2u);
    if ( result < 0 )
      return result;
    if ( !(unsigned __int8)RtlInitializeToeplitzHash(&IpRssToeplitzHashContext, &IpRssToeplitzHashKey, 40LL) )
      return -1073741823;
    v1 = 1;
  }
  IpRssUseLocalHashContext = v1;
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v3 = MaximumGroupCount;
  v4 = 0;
  if ( MaximumGroupCount )
  {
    while ( 1 )
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(v4);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 1088LL * MaximumProcessorCount, 0x41525049u);
      IpRssActivityBlocks[v4] = (__int64)PoolWithTag;
      if ( !PoolWithTag )
        break;
      if ( ++v4 >= v3 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x676E7049u);
    IpRssHashRundown = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
      v8 = NmrRegisterClient(&IppRssActivityClientNotify, 0LL, &IpRssActivityClientHandle);
      if ( v8 >= 0 )
      {
        v8 = NmrRegisterClient(&IppRssHashClientNotify, 0LL, &IpRssHashClientHandle);
        if ( v8 >= 0 )
        {
          _InterlockedExchangeAdd(&IpModuleStatus, 0x10u);
          return 0;
        }
        NmrDeregisterClient(IpRssActivityClientHandle);
        NmrWaitForClientDeregisterComplete(IpRssActivityClientHandle);
      }
      ExFreeCacheAwareRundownProtection(IpRssHashRundown);
      goto LABEL_17;
    }
  }
  v8 = -1073741670;
LABEL_17:
  if ( v4 )
  {
    v9 = (PVOID *)&IpRssActivityBlocks[v4];
    do
    {
      --v9;
      --v4;
      ExFreePoolWithTag(*v9, 0x41525049u);
    }
    while ( v4 );
  }
  return v8;
}
