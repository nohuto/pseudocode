/*
 * XREFs of IppDadFailed @ 0x1C0184A74
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 *     IppAddressTrace @ 0x1C00A15C8 (IppAddressTrace.c)
 *     IppNotifyAddressChange @ 0x1C00A5A24 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00A63A4 (IppScheduleActiveReferenceProcessing.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00A70A0 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C00B1820 (IppNotifyLinkLocalAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B2FA4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRandomizeIdentifier @ 0x1C00BDFC4 (IppRandomizeIdentifier.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00E18A0 (IppTraceDadStateChangeEvent.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00E1CD8 (IppCreateLocalTemporaryAddress.c)
 *     IppRandomIdentifiersSupported @ 0x1C00E46B4 (IppRandomIdentifiersSupported.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppDereferenceLocalUnicastAddress @ 0x1C017759C (IppDereferenceLocalUnicastAddress.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0185DEC (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C0190824 (IppResetAllMulticastGroups.c)
 */

char *__fastcall IppDadFailed(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rsi
  char *result; // rax
  int v7; // edx
  int v8; // ebp
  int v9; // eax
  __int64 *v10; // rdx
  int v11; // ecx
  __int64 v12; // r9
  int (__fastcall *v13)(__int64 *, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, __int64, __int64 *); // r10
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *(_QWORD *)(*v2 + 40);
  result = (char *)IppScheduleActiveReferenceProcessing((__int64)v2, a1, 1, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v2 + 124);
    v7 = *(_DWORD *)(a1 + 104);
    v8 = *(_DWORD *)(a1 + 140);
    if ( v7 >= 3 )
    {
      v9 = *((_DWORD *)v2 + 148) - 1;
      *((_DWORD *)v2 + 148) = v9;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v9 )
        IppRestartLinkLocalAddressConfiguration((__int64)v2);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*v2 + 20));
      v7 = *(_DWORD *)(a1 + 104);
    }
    IppTraceDadStateChangeEvent(a1, v7, 2, a2);
    v10 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v10 != v10 )
      TtStopTimer(v2[88], v10);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( IppRandomIdentifiersSupported(v5, (__int64)v2)
        && ((char *)v5 == Ipv6Global || IppRandomizeIdentifier((__int64)v2)) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0);
        (*(void (__fastcall **)(__int64 *, _QWORD))(v5 + 96))(v2, (unsigned int)(v8 + 1));
        result = Ipv4Global;
        if ( (char *)v5 == Ipv4Global )
          return (char *)IppNotifyLinkLocalAddressChange((__int64)v2);
      }
      else
      {
        result = Ipv4Global;
        if ( (char *)v5 != Ipv4Global )
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 400LL) |= 1u;
          IppResetAllMulticastGroups(*(_QWORD *)(a1 + 8));
          return (char *)IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
        }
      }
    }
    else if ( (*(_DWORD *)(a1 + 60) & 0xF0) == 0x40 )
    {
      v11 = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
      if ( v11 == 5 )
      {
        v12 = *(_QWORD *)(a1 + 168);
        if ( *((_DWORD *)v2 + 124) >= *(_DWORD *)(v5 + 19788) )
        {
          IppAddressTrace(
            3u,
            (__int64)"DAD failures creating anonymous address",
            (char *)v5,
            **(_QWORD **)(v12 + 16),
            *((_DWORD *)v2 + 2));
        }
        else
        {
          *((_DWORD *)v2 + 143) = 0;
          if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v2, (_DWORD *)v12, v12, &v14) >= 0 )
            IppDereferenceLocalAddress(v14);
        }
      }
      else if ( v11 == 4
             && *(_QWORD *)(v5 + 136)
             && IppRandomIdentifiersSupported(v5, (__int64)v2)
             && v13(
                  v2,
                  **(_QWORD **)(a1 + 16),
                  *(unsigned int *)(a1 + 160),
                  (unsigned int)(v8 + 1),
                  *(_DWORD *)(a1 + 144),
                  *(_DWORD *)(a1 + 148),
                  a1 + 180,
                  &v15) >= 0 )
      {
        IppDereferenceLocalUnicastAddress(v15);
      }
      return (char *)IppRemoveLocalAddressUnderLock(a1, 0);
    }
    else
    {
      return (char *)IppNotifyAddressChange(a1, 0, 3u);
    }
  }
  return result;
}
