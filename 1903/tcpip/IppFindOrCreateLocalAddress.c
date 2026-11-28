/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1C00B914C
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0011870 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009427C (IppCommitSetAllLocalAddressParameters.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C00B8398 (IppCreateBroadcastAddressForRoute.c)
 *     Ipv6pAddressInterface @ 0x1C00B8B00 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C00B9B10 (Ipv4pAddressInterface.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00CCD20 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00CE800 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00D2CD8 (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppNotifyAddressChange @ 0x1C00959AC (IppNotifyAddressChange.c)
 *     IppGetAddressSet @ 0x1C00974EC (IppGetAddressSet.c)
 *     IppRestartDad @ 0x1C0098BFC (IppRestartDad.c)
 *     IppFindAdaptiveTableEntry @ 0x1C009ACE0 (IppFindAdaptiveTableEntry.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C009B004 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     IppGetAddressEntrySize @ 0x1C00B93B0 (IppGetAddressEntrySize.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00B93E0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0185F08 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        void *a2,
        int a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        __int64 a8,
        char a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 *a13)
{
  unsigned int v17; // r13d
  unsigned int v18; // r8d
  __int64 v19; // r10
  __int64 AdaptiveTableEntry; // rax
  __int64 v21; // rbx
  __int64 LocalAddress; // rax
  __int64 (__fastcall *v23)(__int64, void *); // rax
  __int64 v24; // rdx
  char v25; // al
  int v26; // ebp
  __int64 v27; // rcx
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v30; // rbp
  void (__fastcall *v31)(__int64, void *); // rax
  _DWORD *v32; // r9
  __int64 v33; // r8
  int SearchResult; // [rsp+28h] [rbp-90h]
  int v35; // [rsp+70h] [rbp-48h]
  PVOID NodeOrParent; // [rsp+78h] [rbp-40h] BYREF
  __int64 AddressSet; // [rsp+80h] [rbp-38h]
  TABLE_SEARCH_RESULT v38; // [rsp+C0h] [rbp+8h] BYREF

  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  AddressSet = IppGetAddressSet(a4, a3);
  v35 = IppGetAddressEntrySize(v18) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v19, (__int64)a2, v35, v17, &NodeOrParent, &v38);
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
LABEL_31:
        if ( (byte_1C020AC94 & 0x10) != 0 )
        {
          v32 = *(_DWORD **)a4;
          v33 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
          if ( (char *)v33 == Ipv4Global )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 404) & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)(v33 + 8),
                SearchResult,
                0,
                0LL,
                0,
                ***(_DWORD ***)(v21 + 16),
                0LL,
                4,
                *v32);
            }
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 404) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              *(_QWORD *)(v33 + 8),
              SearchResult,
              0,
              0LL,
              *(unsigned __int16 *)(*(_QWORD *)(v33 + 16) + 6LL),
              0,
              **(_QWORD **)(v21 + 16),
              6,
              *v32);
          }
        }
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
    IppInsertAdaptiveTableEntry(v27, (_QWORD *)(v21 + 72), v35, v17, (__int64)NodeOrParent, v38);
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
  LocalAddress = IppCreateLocalAddress((_QWORD *)a1, a2, a3, (_QWORD *)a4, a5, a6, a7, a8, a10, 1, 0);
  v21 = LocalAddress;
  if ( LocalAddress )
  {
    if ( *(_BYTE *)(a1 + 17618) )
    {
      if ( *(_BYTE *)(LocalAddress + 60) == 68 && ++*(_DWORD *)(a4 + 512) == 100 )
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
  return (unsigned int)-1073741670;
}
