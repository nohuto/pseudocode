/*
 * XREFs of IppDadFailed @ 0x1C015A3A4
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     TtStopTimer @ 0x1C0079448 (TtStopTimer.c)
 *     IppNotifyAddressChange @ 0x1C007D730 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C007D844 (IppScheduleActiveReferenceProcessing.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C007F6CC (IppRestartLinkLocalAddressConfiguration.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C007FDE0 (IppNotifyLinkLocalAddressChange.c)
 *     IppAddressTrace @ 0x1C0085BE4 (IppAddressTrace.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppRandomizeIdentifier @ 0x1C014A4C0 (IppRandomizeIdentifier.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C015A16C (IppCreateLocalTemporaryAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C015A780 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C015C4FC (IppTraceDadStateChangeEvent.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C015C8B0 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C01674B4 (IppResetAllMulticastGroups.c)
 */

int *__fastcall IppDadFailed(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 v5; // rsi
  int *result; // rax
  __int64 v7; // rdx
  int v8; // eax
  __int64 *v9; // rdx
  int v10; // ecx
  __int64 v11; // r9
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  LOBYTE(a3) = 1;
  v5 = *(_QWORD *)(*v3 + 40);
  result = IppScheduleActiveReferenceProcessing((__int64)v3, a1, a3, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v3 + 124);
    v7 = *(unsigned int *)(a1 + 104);
    if ( (int)v7 >= 3 )
    {
      v8 = *((_DWORD *)v3 + 148) - 1;
      *((_DWORD *)v3 + 148) = v8;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v8 )
        IppRestartLinkLocalAddressConfiguration((__int64)v3);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*v3 + 20));
      v7 = *(unsigned int *)(a1 + 104);
    }
    IppTraceDadStateChangeEvent(a1, v7, 2LL);
    v9 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v9 != v9 )
      TtStopTimer(v3[88], v9);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( *((_DWORD *)v3 + 124) < 0xAu && *(_BYTE *)(v5 + 17624) && IppRandomizeIdentifier((__int64)v3) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0LL);
        (*(void (__fastcall **)(__int64 *))(v5 + 112))(v3);
        result = &Ipv4Global;
        if ( (int *)v5 == &Ipv4Global )
          return IppNotifyLinkLocalAddressChange((__int64)v3);
      }
      else
      {
        result = &Ipv4Global;
        if ( (int *)v5 != &Ipv4Global )
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 400LL) |= 1u;
          IppResetAllMulticastGroups(*(_QWORD *)(a1 + 8));
          return (int *)IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
        }
      }
    }
    else
    {
      v10 = *(_DWORD *)(a1 + 60);
      if ( (v10 & 0xF0) == 0x40 )
      {
        if ( (v10 & 0xF) == 5 )
        {
          v11 = *(_QWORD *)(a1 + 160);
          if ( *((_DWORD *)v3 + 124) >= *(_DWORD *)(v5 + 17692) )
          {
            IppAddressTrace(
              3u,
              (__int64)"DAD failures creating anonymous address",
              (int *)v5,
              **(_QWORD **)(v11 + 16),
              *((_DWORD *)v3 + 2));
          }
          else
          {
            *((_DWORD *)v3 + 143) = 0;
            if ( (int)IppCreateLocalTemporaryAddress(
                        **(_QWORD ***)(a1 + 16),
                        (__int64)v3,
                        (_DWORD *)v11,
                        v11,
                        (__int64)&v12) >= 0 )
              IppDereferenceLocalAddress(v12);
          }
        }
        return (int *)IppRemoveLocalAddressUnderLock(a1, 0LL);
      }
      else
      {
        return (int *)IppNotifyAddressChange(a1, 0, 3u);
      }
    }
  }
  return result;
}
