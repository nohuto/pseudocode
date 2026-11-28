/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C009C248
 * Callers:
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C009C1AC (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C00BA8B8 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv4pAddressInterface @ 0x1C00BBA50 (Ipv4pAddressInterface.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00C0480 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv4pStartAdvertising @ 0x1C01A4400 (Ipv4pStartAdvertising.c)
 *     Ipv6pStartAdvertising @ 0x1C01A8910 (Ipv6pStartAdvertising.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009B804 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C009C3B0 (IppFindAdaptiveTableEntry.c)
 *     IppJoinGroupAtFl @ 0x1C009C618 (IppJoinGroupAtFl.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C009C6D4 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r12
  unsigned int v9; // edi
  __int64 v10; // rbx
  unsigned int v11; // r15d
  __int64 AdaptiveTableEntry; // rax
  __int64 v13; // rbx
  __int64 LocalAddress; // rax
  int v16; // eax
  int v17; // [rsp+A8h] [rbp+10h] BYREF
  PVOID v18; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a2 + 672;
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  *a4 = 0LL;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  AdaptiveTableEntry = IppFindAdaptiveTableEntry((int)a2 + 672, a1, 152, v11, &v18, (TABLE_SEARCH_RESULT *)&v17);
  if ( AdaptiveTableEntry )
  {
    v13 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
    goto LABEL_3;
  }
  LocalAddress = IppCreateLocalAddress(
                   v10,
                   a1,
                   3,
                   a2,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL),
                   0LL,
                   0,
                   0);
  v13 = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(v4, LocalAddress + 72, 152LL, v11, v18, v17);
    *(_BYTE *)(v13 + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a2 + 20LL));
LABEL_3:
    if ( *(_BYTE *)(v13 + 220) )
    {
      v16 = IppJoinGroupAtFl(v13, a3);
      v9 = v16;
      if ( v16 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(v13);
        return v9;
      }
      if ( v16 != 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 216));
        *(_BYTE *)(v13 + 220) = 0;
      }
    }
    *a4 = v13;
    return v9;
  }
  return 3221225626LL;
}
