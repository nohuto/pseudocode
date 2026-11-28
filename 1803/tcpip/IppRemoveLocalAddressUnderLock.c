/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C015BB4C
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041438 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x1C007D600 (IppDadComplete.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C007FD34 (IppStopLinkLocalAddressConfiguration.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C9DC (IppCommitSetAllLocalAddressParameters.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C014A574 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C014D498 (IppDeleteBroadcastAddressForRoute.c)
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C015C8B0 (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     TtStopTimer @ 0x1C0079448 (TtStopTimer.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     IppNotifyAddressChange @ 0x1C007D730 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C007D844 (IppScheduleActiveReferenceProcessing.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C007F6CC (IppRestartLinkLocalAddressConfiguration.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0086040 (IppDeleteAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0158D1C (McTemplateK0qsqqbqqbqq.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C015A780 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRundownAddressPrimitive @ 0x1C015C1D4 (IppRundownAddressPrimitive.c)
 */

__int64 __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 v2; // rdi
  int v4; // esi
  __int64 v6; // r14
  __int64 v7; // rax
  int v8; // eax
  bool v9; // zf
  __int64 *v10; // rdx
  __int64 v11; // r8
  void (__fastcall *v12)(_QWORD, _QWORD); // rax
  __int64 v13; // rsi
  const GUID *v14; // r8
  const GUID *v15; // r9
  _DWORD *v16; // r8
  __int64 result; // rax
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[40]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v21[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  _QWORD *v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  _BYTE *v26; // [rsp+E0h] [rbp-20h]
  _QWORD v27[3]; // [rsp+E8h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  switch ( v4 )
  {
    case 1:
      v7 = 600LL;
      break;
    case 2:
      v7 = 624LL;
      break;
    case 4:
      v7 = 648LL;
      break;
    default:
      v7 = 672LL;
      break;
  }
  IppDeleteAdaptiveTableEntry(v7 + v2, (__int64 *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
    goto LABEL_19;
  v8 = *(_DWORD *)(a1 + 104);
  if ( v8 >= 3 )
  {
    v9 = (*(_DWORD *)(v2 + 592))-- == 1;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(a1 + 60) == 36 && v8 == 1 )
  {
    v9 = *(_DWORD *)(v2 + 592) == 0;
LABEL_14:
    if ( v9 )
      IppRestartLinkLocalAddressConfiguration(v2);
  }
  v10 = (__int64 *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (__int64 *)*v10 != v10 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 704), v10);
    *(_WORD *)(a1 + 136) = 0;
  }
  *(_QWORD *)(a1 + 140) = 0LL;
  IppNotifyAddressChange(a1, 2, 1u);
  LOBYTE(v11) = 1;
  IppScheduleActiveReferenceProcessing(v2, a1, v11, 12, 1);
LABEL_19:
  v12 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 144);
  if ( v12 )
    v12(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( v4 == 1 )
  {
    v13 = *(_QWORD *)(a1 + 8);
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v13 + 40LL) + 28LL),
      (__int64)v20,
      **(__int128 ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( !IppIsServerSKU
      && hProvider > 5u
      && (qword_1C01E18A0 & 0x200000000000LL) != 0
      && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
    {
      v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v13 + 40LL) + 28LL);
      v22 = v13 + 52;
      v24 = v27;
      v26 = v20;
      v27[1] = &v19;
      v23 = 16LL;
      v25 = 2LL;
      v27[0] = 28LL;
      v27[2] = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B6E4F, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)v21);
    }
  }
  if ( (dword_1C01E9F14 & 0x10) != 0 )
  {
    v16 = *(_DWORD **)v2;
    if ( *(int **)(*(_QWORD *)v2 + 40LL) == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbqqbqq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_ADDRESS_DELETED,
          (__int64)v16,
          *(_DWORD *)(v2 + 8),
          *(const char **)(v6 + 8),
          (__int64)pData,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *v16);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
    {
      McTemplateK0qsqqbqqbqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_ADDRESS_DELETED,
        (__int64)v16,
        *(_DWORD *)(v2 + 8),
        *(const char **)(v6 + 8),
        (__int64)pData,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *v16);
    }
  }
  IppDeleteAutoConfiguredRoutesForAddress(a1, a2);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
  return result;
}
