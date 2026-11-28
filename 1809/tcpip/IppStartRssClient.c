/*
 * XREFs of IppStartRssClient @ 0x1C00E0CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS IppStartRssClient()
{
  char v0; // al
  USHORT MaximumGroupCount; // ax
  unsigned int v2; // edi
  USHORT v3; // si
  ULONG MaximumProcessorCount; // eax
  PVOID PoolWithTag; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  NTSTATUS v7; // edi
  NTSTATUS result; // eax
  PVOID *v9; // r14

  if ( off_1C01F8AF0 == &NPI_MS_IPV4_MODULEID || off_1C01F3020 == &NPI_MS_IPV6_MODULEID )
  {
    v0 = 0;
  }
  else
  {
    result = BCryptGenRandom(0LL, &IpRssToeplitzHashKey, 0x28u, 2u);
    if ( result < 0 )
      return result;
    if ( !(unsigned __int8)RtlInitializeToeplitzHash(&IpRssToeplitzHashContext, &IpRssToeplitzHashKey, 40LL) )
      return -1073741823;
    v0 = 1;
  }
  IpRssUseLocalHashContext = v0;
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v2 = MaximumGroupCount;
  v3 = 0;
  if ( MaximumGroupCount )
  {
    while ( 1 )
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(v3);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 1088LL * MaximumProcessorCount, 0x41525049u);
      IpRssActivityBlocks[v3] = (__int64)PoolWithTag;
      if ( !PoolWithTag )
        break;
      if ( ++v3 >= v2 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x676E7049u);
    IpRssHashRundown = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
      v7 = NmrRegisterClient(&IppRssActivityClientNotify, 0LL, &IpRssActivityClientHandle);
      if ( v7 >= 0 )
      {
        v7 = NmrRegisterClient(&IppRssHashClientNotify, 0LL, &IpRssHashClientHandle);
        if ( v7 >= 0 )
        {
          _InterlockedExchangeAdd(&IpModuleStatus, 0x10u);
          return 0;
        }
        NmrDeregisterClient(IpRssActivityClientHandle);
        NmrWaitForClientDeregisterComplete(IpRssActivityClientHandle);
      }
      ExFreeCacheAwareRundownProtection(IpRssHashRundown);
      goto LABEL_19;
    }
  }
  v7 = -1073741670;
LABEL_19:
  if ( v3 )
  {
    v9 = (PVOID *)&IpRssActivityBlocks[v3];
    do
    {
      --v9;
      --v3;
      ExFreePoolWithTag(*v9, 0x41525049u);
    }
    while ( v3 );
  }
  return v7;
}
