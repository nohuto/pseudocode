/*
 * XREFs of IppDadFailed @ 0x1C0164E04
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C00781F8 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0087F0C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C008CAF8 (IppNotifyAddressChange.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008D48C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C008DBB8 (IppNotifyLinkLocalAddressChange.c)
 *     TtStopTimer @ 0x1C00976A8 (TtStopTimer.c)
 *     Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled @ 0x1C00A77EC (Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled.c)
 *     IppRandomIdentifiersSupported @ 0x1C00A7854 (IppRandomIdentifiersSupported.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     IppDereferenceLocalUnicastAddress @ 0x1C01529C8 (IppDereferenceLocalUnicastAddress.c)
 *     IppRandomizeIdentifier @ 0x1C0153D18 (IppRandomizeIdentifier.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0164BB8 (IppCreateLocalTemporaryAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0165348 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166774 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0167164 (IppTraceDadStateChangeEvent.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C016751C (IppUnAddressInterfaceUnderLock.c)
 *     McTemplateK0qqqbr2_EtwWriteTransfer @ 0x1C0167B20 (McTemplateK0qqqbr2_EtwWriteTransfer.c)
 *     IppResetAllMulticastGroups @ 0x1C017533C (IppResetAllMulticastGroups.c)
 */

char *__fastcall IppDadFailed(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  unsigned int v5; // ebp
  __int64 v6; // rsi
  char *result; // rax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // r8d
  __int64 v11; // r9
  __int64 *v12; // rdx
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rdx
  int (__fastcall *v16)(__int64 *, _QWORD, __int64, _QWORD, int, int, __int64, __int64 *); // r10
  _QWORD *v17; // rdx
  __int64 v18; // r8
  int v19; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+80h] [rbp+8h] BYREF
  __int64 v22; // [rsp+90h] [rbp+18h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  LOBYTE(a3) = 1;
  v5 = 0;
  v6 = *(_QWORD *)(*v3 + 40);
  v21 = 0LL;
  result = (char *)IppScheduleActiveReferenceProcessing((__int64)v3, a1, a3, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v3 + 126);
    if ( (unsigned int)Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled() )
      v5 = *(_DWORD *)(a1 + 140) + 1;
    v8 = *(unsigned int *)(a1 + 104);
    if ( (int)v8 >= 3 )
    {
      v9 = *((_DWORD *)v3 + 150) - 1;
      *((_DWORD *)v3 + 150) = v9;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v9 )
        IppRestartLinkLocalAddressConfiguration((__int64)v3);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*v3 + 20));
      v8 = *(unsigned int *)(a1 + 104);
    }
    IppTraceDadStateChangeEvent(a1, v8, 2LL);
    v12 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v12 != v12 )
      TtStopTimer(v3[89], v12);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( (unsigned int)Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled() )
      {
        if ( IppRandomIdentifiersSupported(v6, (__int64)v3)
          && ((char *)v6 == Ipv6Global || IppRandomizeIdentifier((__int64)v3)) )
        {
          IppRemoveLocalAddressUnderLock(a1, 0LL);
          v13 = v5;
          goto LABEL_17;
        }
      }
      else if ( *(_BYTE *)(v6 + 19712) && IppRandomizeIdentifier((__int64)v3) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0LL);
        v13 = 0LL;
LABEL_17:
        (*(void (__fastcall **)(__int64 *, __int64))(v6 + 96))(v3, v13);
        result = Ipv4Global;
        if ( (char *)v6 == Ipv4Global )
          return (char *)IppNotifyLinkLocalAddressChange((__int64)v3);
        return result;
      }
      result = Ipv4Global;
      if ( (char *)v6 != Ipv4Global )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 8) + 408LL) |= 1u;
        IppResetAllMulticastGroups(*(_QWORD *)(a1 + 8));
        return (char *)IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
      }
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 60);
      if ( (v14 & 0xF0) == 0x40 )
      {
        if ( (v14 & 0xF) == 5 )
        {
          v15 = *(_QWORD *)(a1 + 168);
          if ( *((_DWORD *)v3 + 126) >= *(_DWORD *)(v6 + 19788) )
          {
            if ( (char *)v6 == Ipv4Global )
            {
              if ( dword_1C0200D24 == 1 && (byte_1C0208D8D & 1) != 0 )
                McTemplateK0qqqbr2_EtwWriteTransfer(
                  (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                  v15,
                  v10,
                  *((_DWORD *)v3 + 2),
                  ***(_DWORD ***)(v15 + 16),
                  0,
                  0LL);
            }
            else if ( dword_1C0200D24 == 1 && (byte_1C0208D8D & 1) != 0 )
            {
              McTemplateK0qqqbr2_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                v15,
                v10,
                *((_DWORD *)v3 + 2),
                0,
                16,
                **(_QWORD **)(v15 + 16));
            }
          }
          else
          {
            *((_DWORD *)v3 + 145) = 0;
            if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), v3, (_DWORD *)v15, v11, (__int64)&v21) >= 0 )
              IppDereferenceLocalAddress(v21);
          }
        }
        else if ( (unsigned int)Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled() )
        {
          if ( (*(_DWORD *)(a1 + 60) & 0xF) == 4 )
          {
            if ( *(_QWORD *)(v6 + 136) )
            {
              if ( IppRandomIdentifiersSupported(v6, (__int64)v3) )
              {
                v17 = *(_QWORD **)(a1 + 16);
                v18 = *(unsigned int *)(a1 + 160);
                v20 = *(_DWORD *)(a1 + 148);
                v19 = *(_DWORD *)(a1 + 144);
                v22 = 0LL;
                if ( v16(v3, *v17, v18, v5, v19, v20, a1 + 180, &v22) >= 0 )
                  IppDereferenceLocalUnicastAddress(v22);
              }
            }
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
