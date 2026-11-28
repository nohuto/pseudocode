/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1C00B3858
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C009E96C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00A256C (IppCommitSetAllLocalAddressParameters.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C00B2B3C (IppCreateBroadcastAddressForRoute.c)
 *     Ipv6pAddressInterface @ 0x1C00B3250 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C00B4290 (Ipv4pAddressInterface.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00DB0F0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00DC870 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00E1CD8 (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00E4EF0 (Ipv6pCreatePublicAddress.c)
 * Callees:
 *     IppGetAddressEntrySize @ 0x1C008E754 (IppGetAddressEntrySize.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppAddressTrace @ 0x1C00A15C8 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C00A1628 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
 *     IppRestartDad @ 0x1C00A3A38 (IppRestartDad.c)
 *     IppGetAddressSet @ 0x1C00A5350 (IppGetAddressSet.c)
 *     IppNotifyAddressChange @ 0x1C00A5A24 (IppNotifyAddressChange.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppFindAdaptiveTableEntry @ 0x1C00B3AD4 (IppFindAdaptiveTableEntry.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00B3B90 (IppAddAutoConfiguredRoutesForAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        void *a2,
        int a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        int a8,
        char a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 *a13)
{
  unsigned int v17; // r13d
  int v18; // r8d
  int v19; // r10d
  __int64 AdaptiveTableEntry; // rax
  __int64 v21; // rbx
  char *LocalAddress; // rax
  __int64 (__fastcall *v23)(__int64, void *); // rax
  __int64 v24; // rdx
  char v25; // al
  int v26; // ebp
  __int64 v27; // rcx
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v30; // rbp
  void (__fastcall *v31)(__int64, void *); // rax
  int v32; // [rsp+60h] [rbp-48h]
  PVOID NodeOrParent; // [rsp+68h] [rbp-40h] BYREF
  __int64 AddressSet; // [rsp+70h] [rbp-38h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+B0h] [rbp+8h] BYREF

  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  AddressSet = IppGetAddressSet(a4, a3);
  v32 = IppGetAddressEntrySize(v18) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v19, (int)a2, v32, v17, &NodeOrParent, &SearchResult);
  if ( AdaptiveTableEntry )
  {
    v21 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
    goto LABEL_16;
  }
  v21 = a12;
  if ( a12 )
  {
LABEL_7:
    v23 = *(__int64 (__fastcall **)(__int64, void *))(a1 + 120);
    if ( v23 )
    {
      v26 = v23(a4, a2);
      if ( v26 < 0 )
      {
        IppAddressTrace(
          3u,
          (__int64)"Error creating address: Protocol helper failed",
          (char *)a1,
          (__int64)a2,
          *(_DWORD *)(a4 + 8));
LABEL_31:
        IppCleanupLocalAddress(v21);
        return (unsigned int)v26;
      }
    }
    v24 = 65527LL;
    *(_WORD *)(v21 + 56) = *(_WORD *)(v21 + 56) & 0xFFF7 | (8 * (a9 & 1));
    if ( a3 != 1 || *(int *)(v21 + 104) >= 3 )
    {
      v25 = *(_BYTE *)(a4 + 402);
      if ( (v25 & 2) == 0 || (v25 & 1) != 0 )
      {
        LOBYTE(v24) = a11;
        v26 = IppAddAutoConfiguredRoutesForAddress(v21, v24);
        if ( v26 < 0 )
        {
          v31 = *(void (__fastcall **)(__int64, void *))(a1 + 128);
          if ( v31 )
            v31(a4, a2);
          goto LABEL_31;
        }
      }
    }
    CarAcquireCacheAwareReference(*(_QWORD *)(v21 + 32), 1);
    v27 = AddressSet;
    *(_QWORD *)(v21 + 64) = MEMORY[0xFFFFF78000000014];
    IppInsertAdaptiveTableEntry(v27, (_QWORD *)(v21 + 72), v32, v17, (__int64)NodeOrParent, SearchResult);
    IppAddressTrace(3u, (__int64)"Created address", (char *)a1, (__int64)a2, *(_DWORD *)(a4 + 8));
    if ( a3 == 1 )
    {
      IppNotifyAddressChange(v21, 1, 0);
      if ( *(int *)(v21 + 104) >= 3 )
        ++*(_DWORD *)(*(_QWORD *)(v21 + 8) + 592LL);
      IppRestartDad(v21, 0);
    }
LABEL_16:
    *a13 = v21;
    return 0LL;
  }
  if ( a5 == 68 && *(_DWORD *)(a4 + 512) >= 0x64u )
    return 3221225626LL;
  LocalAddress = IppCreateLocalAddress((_QWORD *)a1, a2, a3, (volatile signed __int32 *)a4, a5, a6, a7, a8, a10, 1, 0);
  v21 = (__int64)LocalAddress;
  if ( LocalAddress )
  {
    if ( *(_BYTE *)(a1 + 19714) )
    {
      if ( LocalAddress[60] == 68 && ++*(_DWORD *)(a4 + 512) == 100 )
      {
        ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
        v30 = ErrorLogEntry;
        if ( ErrorLogEntry )
        {
          memset(ErrorLogEntry, 0, 0x30uLL);
          v30[3] = -2147479444;
          IoWriteErrorLogEntry(v30);
        }
      }
    }
    goto LABEL_7;
  }
  IppAddressTrace(3u, (__int64)"Error allocating address", (char *)a1, (__int64)a2, *(_DWORD *)(a4 + 8));
  return (unsigned int)-1073741670;
}
