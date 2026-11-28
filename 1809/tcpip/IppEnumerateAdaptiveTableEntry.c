/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x1C00A628C
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C009E96C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppDisconnectAddresses @ 0x1C009F240 (IppDisconnectAddresses.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00A28B4 (IppStopLinkLocalAddressConfiguration.c)
 *     IppUpdateZoneIndices @ 0x1C00A4730 (IppUpdateZoneIndices.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00A5B88 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppReconnectAddresses @ 0x1C00A5E98 (IppReconnectAddresses.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00A61D8 (IppFindLinkLocalUnicastAddress.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C01781AC (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFillInterfaceInfo @ 0x1C018216C (IppFillInterfaceInfo.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0185438 (IppGarbageCollectLoopbackAddressSet.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0185DEC (IppUnAddressInterfaceUnderLock.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0190240 (IppProcessMulticastDiscoveryQuery.c)
 *     IppResetAllMulticastGroups @ 0x1C0190824 (IppResetAllMulticastGroups.c)
 * Callees:
 *     memmove @ 0x1C00E5840 (memmove.c)
 */

void **__fastcall IppEnumerateAdaptiveTableEntry(void **a1, ULONG *a2)
{
  void **v3; // rbx
  PVOID *RestartKey; // rdx
  void **v5; // rax
  void *v6; // r8
  void **result; // rax
  void **v8; // rcx
  __int64 v9; // r14
  unsigned int v10; // ebp
  void **v11; // rsi

  v3 = 0LL;
  RestartKey = (PVOID *)(a2 + 2);
  if ( a1[1] )
  {
    v5 = (void **)*RestartKey;
    if ( !*RestartKey )
      v5 = (void **)*a1;
    v6 = 0LL;
    if ( v5 != a1 )
    {
      v6 = *v5;
      v3 = v5;
    }
    *RestartKey = v6;
    return v3;
  }
  else
  {
    v8 = (void **)*a1;
    v9 = *((unsigned int *)v8 + 20);
    v10 = *((_DWORD *)v8 + 22);
    result = (void **)RtlEnumerateGenericTableLikeADirectory(
                        (PRTL_AVL_TABLE)v8,
                        0LL,
                        0LL,
                        1u,
                        RestartKey,
                        a2,
                        (char *)a2 - v9 + 16);
    v11 = result;
    if ( result )
    {
      memmove(a2 + 4, (char *)result + v9, v10);
      return v11 - 4;
    }
  }
  return result;
}
