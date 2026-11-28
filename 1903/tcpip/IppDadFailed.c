/*
 * XREFs of IppDadFailed @ 0x1C01868FC
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C000E6B8 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C00959AC (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0098B68 (IppScheduleActiveReferenceProcessing.c)
 *     TtStopTimer @ 0x1C009A6DC (TtStopTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C009BB6C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C009BE34 (IppNotifyLinkLocalAddressChange.c)
 *     IppRandomizeIdentifier @ 0x1C00AD338 (IppRandomizeIdentifier.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B8620 (IppRemoveLocalAddressUnderLock.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B8828 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00C5148 (IppTraceDadStateChangeEvent.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00D2CD8 (IppCreateLocalTemporaryAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0187ADC (IppUnAddressInterfaceUnderLock.c)
 *     McTemplateK0qqqbr2 @ 0x1C0187F58 (McTemplateK0qqqbr2.c)
 *     IppResetAllMulticastGroups @ 0x1C0191F98 (IppResetAllMulticastGroups.c)
 */

char *__fastcall IppDadFailed(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rsi
  char *result; // rax
  int v7; // edx
  int v8; // eax
  int v9; // r8d
  __int64 v10; // r9
  __int64 *v11; // rdx
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *(_QWORD *)(*v2 + 40);
  result = (char *)IppScheduleActiveReferenceProcessing((__int64)v2, a1, 1, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v2 + 124);
    v7 = *(_DWORD *)(a1 + 104);
    if ( v7 >= 3 )
    {
      v8 = *((_DWORD *)v2 + 148) - 1;
      *((_DWORD *)v2 + 148) = v8;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v8 )
        IppRestartLinkLocalAddressConfiguration((__int64)v2);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*v2 + 20));
      v7 = *(_DWORD *)(a1 + 104);
    }
    IppTraceDadStateChangeEvent(a1, v7, 2, a2);
    v11 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v11 != v11 )
      TtStopTimer(v2[88], v11);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( *(_BYTE *)(v5 + 17616) && IppRandomizeIdentifier((__int64)v2) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0);
        (*(void (__fastcall **)(__int64 *))(v5 + 96))(v2);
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
    else
    {
      v12 = *(_DWORD *)(a1 + 60);
      if ( (v12 & 0xF0) == 0x40 )
      {
        if ( (v12 & 0xF) == 5 )
        {
          v13 = *(_QWORD *)(a1 + 160);
          if ( *((_DWORD *)v2 + 124) >= *(_DWORD *)(v5 + 17688) )
          {
            if ( (char *)v5 == Ipv4Global )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9D & 1) != 0 )
                McTemplateK0qqqbr2(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v13,
                  v9,
                  *((_DWORD *)v2 + 2),
                  ***(_DWORD ***)(v13 + 16),
                  0,
                  0LL);
            }
            else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9D & 1) != 0 )
            {
              McTemplateK0qqqbr2(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v13,
                v9,
                *((_DWORD *)v2 + 2),
                0,
                16,
                **(_QWORD **)(v13 + 16));
            }
          }
          else
          {
            *((_DWORD *)v2 + 143) = 0;
            if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v2, (_DWORD *)v13, v10, &v14) >= 0 )
              IppDereferenceLocalAddress(v14);
          }
        }
        return (char *)IppRemoveLocalAddressUnderLock(a1, 0);
      }
      else
      {
        return (char *)IppNotifyAddressChange(a1, 0, 3u);
      }
    }
  }
  return result;
}
