/*
 * XREFs of IpFlcUpdateInterface @ 0x1C0146E50
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IppRandomizeIdentifier @ 0x1C014A4C0 (IppRandomizeIdentifier.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C014A574 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppScheduleWolWorkItem @ 0x1C014A6F4 (IppScheduleWolWorkItem.c)
 *     IppSetOffloadChange @ 0x1C014AB18 (IppSetOffloadChange.c)
 *     IppUpdateOffloadCapabilities @ 0x1C014B7A8 (IppUpdateOffloadCapabilities.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0183524 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r14
  char v4; // al
  __int64 v5; // rcx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  bool v13; // zf
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  char v17; // al
  char v18; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v21[11]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+100h] [rbp+0h]
  int v23; // [rsp+108h] [rbp+8h]

  v1 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 112LL) + 64LL);
  v4 = *(_BYTE *)(a1 + 8);
  if ( (v4 & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
    while ( *(_DWORD *)(v1 + 392) )
      ;
    *(_QWORD *)(v1 + 528) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
    if ( *(_BYTE *)(v3 + 17624) )
      IppRandomizeIdentifier(v1);
    IppRegenerateLinkLayerSuffixAddresses(v1);
    if ( (int *)v3 != &Ipv4Global && (*(_BYTE *)(v1 + 400) & 2) != 0 )
      Ipv6pEnumRoutesAndAddPrefixBasedAddresses(v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = *(_BYTE *)(a1 + 8);
  }
  if ( (v4 & 4) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16) + 88LL;
    v6 = *(_OWORD *)(*(_QWORD *)(a1 + 16) + 104LL);
    v21[0] = *(_OWORD *)v5;
    v7 = *(_OWORD *)(v5 + 32);
    v21[1] = v6;
    v8 = *(_OWORD *)(v5 + 48);
    v21[2] = v7;
    v9 = *(_OWORD *)(v5 + 64);
    v21[3] = v8;
    v10 = *(_OWORD *)(v5 + 80);
    v21[4] = v9;
    v11 = *(_OWORD *)(v5 + 96);
    v21[5] = v10;
    v21[6] = v11;
    v12 = *(_OWORD *)(v5 + 112);
    v5 += 128LL;
    v13 = *(_BYTE *)(v3 + 17618) == 0;
    v21[7] = v12;
    v14 = *(_QWORD *)(v5 + 48);
    v15 = *(_OWORD *)(v5 + 16);
    v21[8] = *(_OWORD *)v5;
    v16 = *(_OWORD *)(v5 + 32);
    v21[9] = v15;
    v21[10] = v16;
    v22 = v14;
    v23 = *(_DWORD *)(v5 + 56);
    if ( v13 )
    {
      if ( (*(_BYTE *)(v1 + 402) & 0x10) != 0 )
      {
        IppUpdateOffloadCapabilities(v1, v21);
      }
      else
      {
        IppNotifyInterfaceChange(v1, 0, 0, 0LL, 12);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
        while ( *(_DWORD *)(v1 + 392) )
          ;
        v17 = *(_BYTE *)(v1 + 402);
        if ( (v17 & 0x30) != 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          *(_BYTE *)(v1 + 402) = v17 | 0x20;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppSetOffloadChange(v1);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
    while ( *(_DWORD *)(v1 + 392) )
      ;
    v18 = *(_BYTE *)(v1 + 420);
    if ( (v18 & 4) != 0 )
    {
      *(_BYTE *)(v1 + 420) = v18 & 0xFB;
      IppScheduleWolWorkItem(v1, 0LL);
      *(_BYTE *)(v1 + 420) |= 4u;
      IppScheduleWolWorkItem(v1, 0LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return 0LL;
}
