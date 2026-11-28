/*
 * XREFs of IppDadFailed @ 0x1C01862EC
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C001DE98 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0021E78 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C009707C (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C009A238 (IppScheduleActiveReferenceProcessing.c)
 *     TtStopTimer @ 0x1C009BDAC (TtStopTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C009D23C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C009D504 (IppNotifyLinkLocalAddressChange.c)
 *     IppRandomizeIdentifier @ 0x1C00AEA58 (IppRandomizeIdentifier.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00BA560 (IppRemoveLocalAddressUnderLock.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00BA768 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00C77F8 (IppTraceDadStateChangeEvent.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00D5628 (IppCreateLocalTemporaryAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C01874CC (IppUnAddressInterfaceUnderLock.c)
 *     McTemplateK0qqqbr2 @ 0x1C0187948 (McTemplateK0qqqbr2.c)
 *     IppResetAllMulticastGroups @ 0x1C0191988 (IppResetAllMulticastGroups.c)
 */

char *__fastcall IppDadFailed(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 v6; // rsi
  char *result; // rax
  int v8; // edx
  int v9; // eax
  int v10; // r8d
  __int64 v11; // r9
  __int64 *v12; // rdx
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  LOBYTE(a3) = 1;
  v6 = *(_QWORD *)(*v3 + 40);
  result = (char *)IppScheduleActiveReferenceProcessing((__int64)v3, a1, a3, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v3 + 124);
    v8 = *(_DWORD *)(a1 + 104);
    if ( v8 >= 3 )
    {
      v9 = *((_DWORD *)v3 + 148) - 1;
      *((_DWORD *)v3 + 148) = v9;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v9 )
        IppRestartLinkLocalAddressConfiguration((__int64)v3);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*v3 + 20));
      v8 = *(_DWORD *)(a1 + 104);
    }
    IppTraceDadStateChangeEvent(a1, v8, 2, a2);
    v12 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v12 != v12 )
      TtStopTimer(v3[88], v12);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( *(_BYTE *)(v6 + 17616) && IppRandomizeIdentifier((__int64)v3) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0);
        (*(void (__fastcall **)(__int64 *))(v6 + 96))(v3);
        result = Ipv4Global;
        if ( (char *)v6 == Ipv4Global )
          return (char *)IppNotifyLinkLocalAddressChange((__int64)v3);
      }
      else
      {
        result = Ipv4Global;
        if ( (char *)v6 != Ipv4Global )
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 400LL) |= 1u;
          IppResetAllMulticastGroups(*(_QWORD *)(a1 + 8));
          return (char *)IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
        }
      }
    }
    else
    {
      v13 = *(_DWORD *)(a1 + 60);
      if ( (v13 & 0xF0) == 0x40 )
      {
        if ( (v13 & 0xF) == 5 )
        {
          v14 = *(_QWORD *)(a1 + 160);
          if ( *((_DWORD *)v3 + 124) >= *(_DWORD *)(v6 + 17688) )
          {
            if ( (char *)v6 == Ipv4Global )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBD & 1) != 0 )
                McTemplateK0qqqbr2(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v14,
                  v10,
                  *((_DWORD *)v3 + 2),
                  ***(_DWORD ***)(v14 + 16),
                  0,
                  0LL);
            }
            else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBD & 1) != 0 )
            {
              McTemplateK0qqqbr2(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v14,
                v10,
                *((_DWORD *)v3 + 2),
                0,
                16,
                **(_QWORD **)(v14 + 16));
            }
          }
          else
          {
            *((_DWORD *)v3 + 143) = 0;
            if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v3, (_DWORD *)v14, v11, &v15) >= 0 )
              IppDereferenceLocalAddress(v15);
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
