/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008A310
 * Callers:
 *     IppCreateMulticastSessionState @ 0x1C008A184 (IppCreateMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C015B1CC (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv4pStartAdvertising @ 0x1C017D290 (Ipv4pStartAdvertising.c)
 *     Ipv4pAddressInterface @ 0x1C017E2B0 (Ipv4pAddressInterface.c)
 *     Ipv6pStartAdvertising @ 0x1C0184D50 (Ipv6pStartAdvertising.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C0188700 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0188B94 (Ipv6pJoinGroupAtMultipleScopes.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppJoinGroupAtFl @ 0x1C0081108 (IppJoinGroupAtFl.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     IppAddressTrace @ 0x1C0085BE4 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0085D7C (IppInsertAdaptiveTableEntry.c)
 *     IppFindAdaptiveTableEntry @ 0x1C008A48C (IppFindAdaptiveTableEntry.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(const void *a1, __int64 *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  __int64 v7; // rsi
  unsigned int v10; // edi
  unsigned int v11; // r13d
  __int64 AdaptiveTableEntry; // rax
  __int64 v13; // rbx
  __int64 LocalAddress; // rax
  int v16; // eax
  unsigned int v17; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *a2;
  *a4 = 0LL;
  v7 = *(_QWORD *)(v4 + 40);
  v10 = 0;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         (int)a2 + 672,
                         (int)a1,
                         152,
                         v11,
                         (PVOID *)&v18,
                         (TABLE_SEARCH_RESULT *)&v17);
  if ( AdaptiveTableEntry )
  {
    v13 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
    goto LABEL_3;
  }
  LocalAddress = IppCreateLocalAddress(
                   v7,
                   a1,
                   3,
                   (volatile signed __int32 *)a2,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                   0LL,
                   0,
                   0);
  v13 = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry((__int64)(a2 + 84), (_QWORD *)(LocalAddress + 72), 152, v11, v18, v17);
    *(_BYTE *)(v13 + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*a2 + 20));
    IppAddressTrace(4u, (__int64)"Created multicast address", (int *)v7, (__int64)a1, *((_DWORD *)a2 + 2));
LABEL_3:
    if ( *(_BYTE *)(v13 + 220) )
    {
      v16 = IppJoinGroupAtFl(v13, a3);
      v10 = v16;
      if ( v16 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(v13);
        return v10;
      }
      if ( v16 != 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 216));
        *(_BYTE *)(v13 + 220) = 0;
      }
    }
    *a4 = v13;
    return v10;
  }
  return 3221225626LL;
}
