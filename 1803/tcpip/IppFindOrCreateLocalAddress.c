/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1C015AC58
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C9DC (IppCommitSetAllLocalAddressParameters.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C014CF6C (IppCreateBroadcastAddressForRoute.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C015A16C (IppCreateLocalTemporaryAddress.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C017E160 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddressInterface @ 0x1C017E2B0 (Ipv4pAddressInterface.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C01850AC (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0187BF0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pAddressInterface @ 0x1C0187D60 (Ipv6pAddressInterface.c)
 * Callees:
 *     IppGetAddressEntrySize @ 0x1C0031F1C (IppGetAddressEntrySize.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppRestartDad @ 0x1C007D4A0 (IppRestartDad.c)
 *     IppNotifyAddressChange @ 0x1C007D730 (IppNotifyAddressChange.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppAddressTrace @ 0x1C0085BE4 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0085D7C (IppInsertAdaptiveTableEntry.c)
 *     IppFindAdaptiveTableEntry @ 0x1C008A48C (IppFindAdaptiveTableEntry.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01595D0 (IppAddAutoConfiguredRoutesForAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        __int64 a2,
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
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r10
  __int64 AdaptiveTableEntry; // rax
  __int64 v22; // rbx
  __int64 LocalAddress; // rax
  int v25; // esi
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v27; // rsi
  __int64 (__fastcall *v28)(__int64, __int64); // rax
  void (__fastcall *v29)(__int64, __int64); // rax
  __int64 v30; // rcx
  PVOID NodeOrParent; // [rsp+60h] [rbp-38h] BYREF
  __int64 v32; // [rsp+68h] [rbp-30h]
  int v33; // [rsp+A0h] [rbp+8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+B0h] [rbp+18h] BYREF

  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  switch ( a3 )
  {
    case 1:
      v18 = 600LL;
      break;
    case 2:
      v18 = 624LL;
      break;
    case 4:
      v18 = 648LL;
      break;
    default:
      v18 = 672LL;
      break;
  }
  v32 = v18 + a4;
  v33 = IppGetAddressEntrySize(a3) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v20, v19, v33, v17, &NodeOrParent, &SearchResult);
  if ( !AdaptiveTableEntry )
  {
    v22 = a12;
    if ( !a12 )
    {
      if ( a5 == 68 && *(_DWORD *)(a4 + 512) >= 0x64u )
        return 3221225626LL;
      LocalAddress = IppCreateLocalAddress(
                       a1,
                       (const void *)a2,
                       a3,
                       (volatile signed __int32 *)a4,
                       a5,
                       a6,
                       a7,
                       a8,
                       a10,
                       1,
                       0);
      v22 = LocalAddress;
      if ( !LocalAddress )
      {
        IppAddressTrace(3u, (__int64)"Error allocating address", (int *)a1, a2, *(_DWORD *)(a4 + 8));
        return (unsigned int)-1073741670;
      }
      if ( *(_BYTE *)(a1 + 17626) )
      {
        if ( *(_BYTE *)(LocalAddress + 60) == 68 && ++*(_DWORD *)(a4 + 512) == 100 )
        {
          ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
          v27 = ErrorLogEntry;
          if ( ErrorLogEntry )
          {
            memset(ErrorLogEntry, 0, 0x30uLL);
            v27[3] = -2147479444;
            IoWriteErrorLogEntry(v27);
          }
        }
      }
    }
    v28 = *(__int64 (__fastcall **)(__int64, __int64))(a1 + 136);
    if ( v28 && (v25 = v28(a4, a2), v25 < 0) )
    {
      IppAddressTrace(3u, (__int64)"Error creating address: Protocol helper failed", (int *)a1, a2, *(_DWORD *)(a4 + 8));
    }
    else
    {
      *(_WORD *)(v22 + 56) = *(_WORD *)(v22 + 56) & 0xFFF7 | (8 * (a9 & 1));
      if ( a3 == 1 && *(int *)(v22 + 104) < 3
        || (*(_BYTE *)(a4 + 402) & 3) == 2
        || (v25 = IppAddAutoConfiguredRoutesForAddress(v22, a11), v25 >= 0) )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v22 + 32), 1);
        v30 = v32;
        *(_QWORD *)(v22 + 64) = MEMORY[0xFFFFF78000000014];
        IppInsertAdaptiveTableEntry(v30, (_QWORD *)(v22 + 72), v33, v17, (__int64)NodeOrParent, SearchResult);
        IppAddressTrace(3u, (__int64)"Created address", (int *)a1, a2, *(_DWORD *)(a4 + 8));
        if ( a3 == 1 )
        {
          IppNotifyAddressChange(v22, 1, 0);
          if ( *(int *)(v22 + 104) >= 3 )
            ++*(_DWORD *)(*(_QWORD *)(v22 + 8) + 592LL);
          IppRestartDad(v22, 0);
        }
        goto LABEL_36;
      }
      v29 = *(void (__fastcall **)(__int64, __int64))(a1 + 144);
      if ( v29 )
        v29(a4, a2);
    }
    IppCleanupLocalAddress(v22);
    return (unsigned int)v25;
  }
  v22 = AdaptiveTableEntry - 72;
  CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
LABEL_36:
  *a13 = v22;
  return 0LL;
}
