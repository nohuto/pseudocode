/*
 * XREFs of FlpNdisQueryInterfaceApi @ 0x1C00CC7B8
 * Callers:
 *     FlQueryInterface @ 0x1C0089160 (FlQueryInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpNdisQueryInterfaceApi(__int64 *a1)
{
  __int64 v1; // rax
  ULONG_PTR v3; // rdx
  int v4; // ecx
  __int64 v5; // rsi
  unsigned int RssProcessorInformation; // ebx
  ULONG pBoundIfIndex; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR Size; // [rsp+58h] [rbp+10h] BYREF
  NET_LUID pLowestIfNetLuid; // [rsp+60h] [rbp+18h] BYREF
  NET_LUID pBoundIfNetLuid; // [rsp+68h] [rbp+20h] BYREF

  v1 = *a1;
  v3 = *((unsigned int *)a1 + 8);
  v4 = *((_DWORD *)a1 + 4);
  v5 = *(_QWORD *)(v1 + 40);
  Size = v3;
  if ( !v4 )
  {
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 64), 1u) )
    {
      RssProcessorInformation = NdisGetRssProcessorInformation(
                                  *(NDIS_HANDLE *)(v5 + 1024),
                                  (PNDIS_RSS_PROCESSOR_INFO)a1[3],
                                  &Size);
      if ( RssProcessorInformation == -1073676266 )
      {
        if ( Size > 0xFFFFFFFF )
          RssProcessorInformation = -1073741823;
        else
          *((_DWORD *)a1 + 8) = Size;
      }
      goto LABEL_6;
    }
LABEL_12:
    RssProcessorInformation = -1073741823;
    return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
  }
  if ( v4 != 1 )
  {
    RssProcessorInformation = -1073741637;
    return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
  }
  if ( (unsigned int)v3 < 4 )
  {
    *((_DWORD *)a1 + 8) = 4;
    RssProcessorInformation = -1073676266;
    return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
  }
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 64), 1u) )
    goto LABEL_12;
  pBoundIfNetLuid.Value = 0LL;
  pLowestIfNetLuid.Value = 0LL;
  RssProcessorInformation = NdisIfQueryBindingIfIndex(
                              *(NDIS_HANDLE *)(v5 + 1024),
                              &pBoundIfIndex,
                              &pBoundIfNetLuid,
                              (PNET_IFINDEX)a1[3],
                              &pLowestIfNetLuid);
  *((_DWORD *)a1 + 8) = 4;
LABEL_6:
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 64), 1u);
  return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
}
