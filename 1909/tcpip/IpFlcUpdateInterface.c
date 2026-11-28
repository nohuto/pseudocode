/*
 * XREFs of IpFlcUpdateInterface @ 0x1C00C7CE0
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C009A0B0 (IppNotifyInterfaceChange.c)
 *     IppRandomizeIdentifier @ 0x1C00AEA58 (IppRandomizeIdentifier.c)
 *     IppUpdateOffloadCapabilities @ 0x1C00C7E18 (IppUpdateOffloadCapabilities.c)
 *     IppScheduleWolWorkItem @ 0x1C00D2B14 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C01797A8 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppSetOffloadChange @ 0x1C0179CC0 (IppSetOffloadChange.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A6EC8 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 a1)
{
  __int64 v1; // rbx
  char *v3; // r14
  char v4; // al
  _OWORD *v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  bool v13; // zf
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rax
  char v20; // al
  __int64 v21; // r8
  char v22; // al
  __int64 v23; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v25[13]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+120h] [rbp+20h]

  v1 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(char **)(*(_QWORD *)(v1 + 112) + 64LL);
  v4 = *(_BYTE *)(a1 + 8);
  if ( (v4 & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
    while ( *(_DWORD *)(v1 + 392) )
      ;
    *(_QWORD *)(v1 + 528) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
    if ( v3[17616] )
      IppRandomizeIdentifier(v1);
    IppRegenerateLinkLayerSuffixAddresses(v1);
    if ( v3 != Ipv4Global && (*(_BYTE *)(v1 + 400) & 2) != 0 )
      Ipv6pEnumRoutesAndAddPrefixBasedAddresses(v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = *(_BYTE *)(a1 + 8);
  }
  if ( (v4 & 4) != 0 )
  {
    v5 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 88LL);
    v6 = *(_OWORD *)(*(_QWORD *)(a1 + 16) + 104LL);
    v25[0] = *v5;
    v7 = v5[2];
    v25[1] = v6;
    v8 = v5[3];
    v25[2] = v7;
    v9 = v5[4];
    v25[3] = v8;
    v10 = v5[5];
    v25[4] = v9;
    v11 = v5[6];
    v25[5] = v10;
    v25[6] = v11;
    v12 = v5[7];
    v5 += 8;
    v13 = v3[17610] == 0;
    v25[7] = v12;
    v14 = v5[1];
    v25[8] = *v5;
    v15 = v5[2];
    v25[9] = v14;
    v16 = v5[3];
    v25[10] = v15;
    v17 = v5[4];
    v18 = *((_QWORD *)v5 + 10);
    v25[11] = v16;
    v25[12] = v17;
    v26 = v18;
    if ( v13 )
    {
      if ( (*(_BYTE *)(v1 + 402) & 0x10) != 0 )
      {
        IppUpdateOffloadCapabilities(v1, v25);
      }
      else
      {
        IppNotifyInterfaceChange(v1, 0, 0, 0LL, 12);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 384), &LockHandle);
        while ( *(_DWORD *)(v1 + 392) )
          ;
        v20 = *(_BYTE *)(v1 + 402);
        if ( (v20 & 0x30) != 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          *(_BYTE *)(v1 + 402) = v20 | 0x20;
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
    v22 = *(_BYTE *)(v1 + 420);
    if ( (v22 & 4) != 0 )
    {
      LOBYTE(v21) = 1;
      *(_BYTE *)(v1 + 420) = v22 & 0xFB;
      IppScheduleWolWorkItem(v1, 0LL, v21);
      *(_BYTE *)(v1 + 420) |= 4u;
      LOBYTE(v23) = 1;
      IppScheduleWolWorkItem(v1, 0LL, v23);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return 0LL;
}
