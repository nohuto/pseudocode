/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x1C009A040
 * Callers:
 *     IppTimeout @ 0x1C006D4D0 (IppTimeout.c)
 *     IppDisconnectInterface @ 0x1C0085D14 (IppDisconnectInterface.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C0097228 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppUpdateZoneIndices @ 0x1C009931C (IppUpdateZoneIndices.c)
 *     IppReconnectAddresses @ 0x1C0099B90 (IppReconnectAddresses.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C0099E90 (IppFindLinkLocalUnicastAddress.c)
 *     IppGetNextAddress @ 0x1C0099F1C (IppGetNextAddress.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C009CEC4 (IppStopLinkLocalAddressConfiguration.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C01797A8 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFillInterfaceInfo @ 0x1C018364C (IppFillInterfaceInfo.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0186C28 (IppGarbageCollectLoopbackAddressSet.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C01874CC (IppUnAddressInterfaceUnderLock.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C01914AC (IppProcessMulticastDiscoveryQuery.c)
 *     IppResetAllMulticastGroups @ 0x1C0191988 (IppResetAllMulticastGroups.c)
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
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
