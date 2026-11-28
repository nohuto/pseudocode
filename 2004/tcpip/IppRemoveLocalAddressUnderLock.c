/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C01659F4
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041914 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x1C0085BA4 (IppDadComplete.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C0086C64 (IppStopLinkLocalAddressConfiguration.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0090EF0 (IppCommitSetAllLocalAddressParameters.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C01531A0 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0156A9C (IppDeleteBroadcastAddressForRoute.c)
 *     IppDadFailed @ 0x1C0164194 (IppDadFailed.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C016679C (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0045E2C (_tlgKeywordOn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0080C3C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C0085C48 (IppNotifyAddressChange.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00865DC (IppRestartLinkLocalAddressConfiguration.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008C9C8 (IppDeleteAdaptiveTableEntry.c)
 *     TtStopTimer @ 0x1C00906BC (TtStopTimer.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FCD84 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0162B00 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C01645C4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRundownAddressPrimitive @ 0x1C0166168 (IppRundownAddressPrimitive.c)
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
  __int64 v13; // r11
  _DWORD *v14; // r9
  __int64 v15; // r8
  __int64 result; // rax
  PEVENT_DATA_DESCRIPTOR v17; // [rsp+28h] [rbp-D8h]
  int v18; // [rsp+70h] [rbp-90h] BYREF
  __int128 v19; // [rsp+78h] [rbp-88h] BYREF
  __int64 v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+90h] [rbp-70h]
  _BYTE v22[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  _QWORD *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  __int128 *v27; // [rsp+E0h] [rbp-20h]
  _QWORD v28[3]; // [rsp+E8h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v20 = 0LL;
  v21 = 0;
  v19 = 0LL;
  switch ( v4 )
  {
    case 1:
      v7 = 608LL;
      break;
    case 2:
      v7 = 632LL;
      break;
    case 4:
      v7 = 656LL;
      break;
    default:
      v7 = 680LL;
      break;
  }
  IppDeleteAdaptiveTableEntry(v7 + v2, (__int64 *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
    goto LABEL_19;
  v8 = *(_DWORD *)(a1 + 104);
  if ( v8 >= 3 )
  {
    v9 = (*(_DWORD *)(v2 + 600))-- == 1;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(a1 + 60) == 36 && v8 == 1 )
  {
    v9 = *(_DWORD *)(v2 + 600) == 0;
LABEL_14:
    if ( v9 )
      IppRestartLinkLocalAddressConfiguration(v2);
  }
  v10 = (__int64 *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (__int64 *)*v10 != v10 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 712), v10);
    *(_WORD *)(a1 + 136) = 0;
  }
  *(_QWORD *)(a1 + 140) = 0LL;
  IppNotifyAddressChange(a1, 2, 1u);
  LOBYTE(v11) = 1;
  IppScheduleActiveReferenceProcessing(v2, a1, v11, 12, 1);
LABEL_19:
  v12 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 128);
  if ( v12 )
    v12(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( v4 == 1 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL),
      (__int64)&v19,
      **(__int128 ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( !TcpipIsServerSKU
      && (unsigned int)dword_1C01FECD0 > 5
      && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x200000000000LL) )
    {
      v24 = 16LL;
      v23 = v13 + 60;
      v26 = 2LL;
      v25 = v28;
      v28[0] = 28LL;
      v27 = &v19;
      v18 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v13 + 40LL) + 28LL);
      v28[1] = &v18;
      v28[2] = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C01FECD0,
        (unsigned __int8 *)dword_1C01CF749,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v22);
    }
  }
  if ( (byte_1C0206D44 & 0x10) != 0 )
  {
    v14 = *(_DWORD **)v2;
    v15 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
    if ( (char *)v15 == Ipv4Global )
    {
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_ADDRESS_DELETED,
          v15,
          *(_DWORD *)(v2 + 8),
          *(const char **)(v15 + 8),
          (__int64)v17,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *v14);
    }
    else if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_ADDRESS_DELETED,
        v15,
        *(_DWORD *)(v2 + 8),
        *(const char **)(v15 + 8),
        (__int64)v17,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *v14);
    }
  }
  IppDeleteAutoConfiguredRoutesForAddress(a1, a2);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
  return result;
}
