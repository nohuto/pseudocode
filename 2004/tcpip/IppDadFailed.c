/*
 * XREFs of IppDadFailed @ 0x1C0164194
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0059034 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C005B210 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0080C3C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C0085C48 (IppNotifyAddressChange.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00865DC (IppRestartLinkLocalAddressConfiguration.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C0086D08 (IppNotifyLinkLocalAddressChange.c)
 *     TtStopTimer @ 0x1C00906BC (TtStopTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     IppRandomizeIdentifier @ 0x1C01530F8 (IppRandomizeIdentifier.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0163F48 (IppCreateLocalTemporaryAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C01645C4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C01659F4 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C01663E4 (IppTraceDadStateChangeEvent.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C016679C (IppUnAddressInterfaceUnderLock.c)
 *     McTemplateK0qqqbr2_EtwWriteTransfer @ 0x1C0166DA0 (McTemplateK0qqqbr2_EtwWriteTransfer.c)
 *     IppResetAllMulticastGroups @ 0x1C017455C (IppResetAllMulticastGroups.c)
 */

char *__fastcall IppDadFailed(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 v5; // rsi
  char *result; // rax
  __int64 v7; // rdx
  int v8; // eax
  int v9; // r8d
  __int64 v10; // r9
  __int64 *v11; // rdx
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  LOBYTE(a3) = 1;
  v5 = *(_QWORD *)(*v3 + 40);
  v14 = 0LL;
  result = (char *)IppScheduleActiveReferenceProcessing((__int64)v3, a1, a3, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v3 + 126);
    v7 = *(unsigned int *)(a1 + 104);
    if ( (int)v7 >= 3 )
    {
      v8 = *((_DWORD *)v3 + 150) - 1;
      *((_DWORD *)v3 + 150) = v8;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v8 )
        IppRestartLinkLocalAddressConfiguration((__int64)v3);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*v3 + 20));
      v7 = *(unsigned int *)(a1 + 104);
    }
    IppTraceDadStateChangeEvent(a1, v7, 2LL);
    v11 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v11 != v11 )
      TtStopTimer(v3[89], v11);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( *(_BYTE *)(v5 + 17616) && IppRandomizeIdentifier((__int64)v3) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0LL);
        (*(void (__fastcall **)(__int64 *))(v5 + 96))(v3);
        result = Ipv4Global;
        if ( (char *)v5 == Ipv4Global )
          return (char *)IppNotifyLinkLocalAddressChange((__int64)v3);
      }
      else
      {
        result = Ipv4Global;
        if ( (char *)v5 != Ipv4Global )
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 408LL) |= 1u;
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
          if ( *((_DWORD *)v3 + 126) >= *(_DWORD *)(v5 + 17688) )
          {
            if ( (char *)v5 == Ipv4Global )
            {
              if ( dword_1C01FECA4 == 1 && (byte_1C0206D4D & 1) != 0 )
                McTemplateK0qqqbr2_EtwWriteTransfer(
                  (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                  v13,
                  v9,
                  *((_DWORD *)v3 + 2),
                  ***(_DWORD ***)(v13 + 16),
                  0,
                  0LL);
            }
            else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4D & 1) != 0 )
            {
              McTemplateK0qqqbr2_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                v13,
                v9,
                *((_DWORD *)v3 + 2),
                0,
                16,
                **(_QWORD **)(v13 + 16));
            }
          }
          else
          {
            *((_DWORD *)v3 + 145) = 0;
            if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), v3, (_DWORD *)v13, v10, (__int64)&v14) >= 0 )
              IppDereferenceLocalAddress(v14);
          }
        }
        return (char *)IppRemoveLocalAddressUnderLock(a1, 0LL);
      }
      else
      {
        return (char *)IppNotifyAddressChange(a1, 0, 3u);
      }
    }
  }
  return result;
}
