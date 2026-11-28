/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C00BA560
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C002143C (IppHandleAddressLifetimeTimeout.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009594C (IppCommitSetAllLocalAddressParameters.c)
 *     IppDadComplete @ 0x1C0096F28 (IppDadComplete.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C009CEC4 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00BA1E0 (IppDeleteBroadcastAddressForRoute.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C01797A8 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDadFailed @ 0x1C01862EC (IppDadFailed.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C01874CC (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     IppNotifyAddressChange @ 0x1C009707C (IppNotifyAddressChange.c)
 *     IppGetAddressSet @ 0x1C0098BBC (IppGetAddressSet.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C009A238 (IppScheduleActiveReferenceProcessing.c)
 *     TtStopTimer @ 0x1C009BDAC (TtStopTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C009D23C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C009DD20 (IppDeleteAdaptiveTableEntry.c)
 *     _TlgWrite @ 0x1C00AEDCC (_TlgWrite.c)
 *     IppRundownAddressPrimitive @ 0x1C00BA6F0 (IppRundownAddressPrimitive.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00BA768 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C01858F8 (McTemplateK0qsqqbr3qqbr5qq.c)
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
  __int64 v12; // r8
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  const GUID *v15; // r8
  const GUID *v16; // r9
  __int64 v17; // rdx
  _DWORD *v18; // r9
  __int64 v19; // r8
  int pData; // [rsp+28h] [rbp-D8h]
  int v21; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v22[3]; // [rsp+78h] [rbp-88h] BYREF
  int v23; // [rsp+90h] [rbp-70h]
  _BYTE v24[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  _QWORD *v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  _QWORD *v29; // [rsp+E0h] [rbp-20h]
  _QWORD v30[3]; // [rsp+E8h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  memset(v22, 0, sizeof(v22));
  v23 = 0;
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
  LOBYTE(v12) = 1;
  IppScheduleActiveReferenceProcessing(v2, a1, v12, 12, 1);
LABEL_9:
  v13 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 128);
  if ( v13 )
    v13(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( v4 == 1 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL),
      (__int64)v22,
      **(__int128 ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( !IppIsServerSKU && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v17 = *(_QWORD *)(a1 + 8);
      v21 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v17 + 40LL) + 28LL);
      v25 = v17 + 52;
      v27 = v30;
      v29 = v22;
      v30[1] = &v21;
      v26 = 16LL;
      v28 = 2LL;
      v30[0] = 28LL;
      v30[2] = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2E4A, v15, v16, 6u, (EVENT_DATA_DESCRIPTOR *)v24);
    }
  }
  if ( (byte_1C020ACB4 & 0x10) != 0 )
  {
    v18 = *(_DWORD **)v2;
    v19 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
    if ( (char *)v19 == Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)(v19 + 8),
          pData,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *v18);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_QWORD *)(v19 + 8),
        pData,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v19 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *v18);
    }
  }
  LOBYTE(v8) = a2;
  IppDeleteAutoConfiguredRoutesForAddress(a1, v8);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
  return result;
}
