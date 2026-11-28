/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C00B8620
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0011C5C (IppHandleAddressLifetimeTimeout.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009427C (IppCommitSetAllLocalAddressParameters.c)
 *     IppDadComplete @ 0x1C0095858 (IppDadComplete.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C009B7F4 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00B82A0 (IppDeleteBroadcastAddressForRoute.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C0179DB8 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDadFailed @ 0x1C01868FC (IppDadFailed.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0187ADC (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     IppNotifyAddressChange @ 0x1C00959AC (IppNotifyAddressChange.c)
 *     IppGetAddressSet @ 0x1C00974EC (IppGetAddressSet.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0098B68 (IppScheduleActiveReferenceProcessing.c)
 *     TtStopTimer @ 0x1C009A6DC (TtStopTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C009BB6C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C009C650 (IppDeleteAdaptiveTableEntry.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     IppRundownAddressPrimitive @ 0x1C00B87B0 (IppRundownAddressPrimitive.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B8828 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0185F08 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

__int64 __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 v2; // rdi
  int v4; // esi
  __int64 v6; // r14
  __int64 AddressSet; // rax
  __int64 v8; // rdx
  int v9; // eax
  bool v10; // zf
  __int64 *v11; // rdx
  void (__fastcall *v12)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  const GUID *v14; // r8
  const GUID *v15; // r9
  __int64 v16; // rdx
  _DWORD *v17; // r9
  __int64 v18; // r8
  int pData; // [rsp+28h] [rbp-D8h]
  int v20; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v21[3]; // [rsp+78h] [rbp-88h] BYREF
  int v22; // [rsp+90h] [rbp-70h]
  _BYTE v23[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  _QWORD *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  _QWORD *v28; // [rsp+E0h] [rbp-20h]
  _QWORD v29[3]; // [rsp+E8h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  memset(v21, 0, sizeof(v21));
  v22 = 0;
  AddressSet = IppGetAddressSet(v2, v4);
  IppDeleteAdaptiveTableEntry(AddressSet, (__int64 *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
    goto LABEL_9;
  v9 = *(_DWORD *)(a1 + 104);
  if ( v9 >= 3 )
  {
    v10 = (*(_DWORD *)(v2 + 592))-- == 1;
    goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 60) == 36 && v9 == 1 )
  {
    v10 = *(_DWORD *)(v2 + 592) == 0;
LABEL_4:
    if ( v10 )
      IppRestartLinkLocalAddressConfiguration(v2);
  }
  v11 = (__int64 *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (__int64 *)*v11 != v11 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 704), v11);
    *(_WORD *)(a1 + 136) = 0;
  }
  *(_QWORD *)(a1 + 140) = 0LL;
  IppNotifyAddressChange(a1, 2, 1u);
  IppScheduleActiveReferenceProcessing(v2, a1, 1, 12, 1);
LABEL_9:
  v12 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 128);
  if ( v12 )
    v12(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( v4 == 1 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL),
      (__int64)v21,
      **(__int128 ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( !IppIsServerSKU && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v16 = *(_QWORD *)(a1 + 8);
      v20 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v16 + 40LL) + 28LL);
      v24 = v16 + 52;
      v26 = v29;
      v28 = v21;
      v29[1] = &v20;
      v25 = 16LL;
      v27 = 2LL;
      v29[0] = 28LL;
      v29[2] = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D29BA, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)v23);
    }
  }
  if ( (byte_1C020AC94 & 0x10) != 0 )
  {
    v17 = *(_DWORD **)v2;
    v18 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
    if ( (char *)v18 == Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)(v18 + 8),
          pData,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *v17);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_QWORD *)(v18 + 8),
        pData,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *v17);
    }
  }
  LOBYTE(v8) = a2;
  IppDeleteAutoConfiguredRoutesForAddress(a1, v8);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
  return result;
}
