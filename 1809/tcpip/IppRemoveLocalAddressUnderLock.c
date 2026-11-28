/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C006E6D0 (IppHandleAddressLifetimeTimeout.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00A256C (IppCommitSetAllLocalAddressParameters.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00A28B4 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDadComplete @ 0x1C00A58E0 (IppDadComplete.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00B2A34 (IppDeleteBroadcastAddressForRoute.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C01781AC (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0185DEC (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 *     IppGetAddressSet @ 0x1C00A5350 (IppGetAddressSet.c)
 *     IppNotifyAddressChange @ 0x1C00A5A24 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00A63A4 (IppScheduleActiveReferenceProcessing.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00A70A0 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B1FB4 (IppDeleteAdaptiveTableEntry.c)
 *     IppRundownAddressPrimitive @ 0x1C00B2F2C (IppRundownAddressPrimitive.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B2FA4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0184104 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

__int64 __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 v2; // rdi
  int v4; // esi
  __int64 *v6; // r14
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
  _DWORD *v17; // r8
  int pData; // [rsp+28h] [rbp-D8h]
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
  v6 = *(__int64 **)(*(_QWORD *)v2 + 40LL);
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
  *(_QWORD *)(a1 + 144) = 0LL;
  IppNotifyAddressChange(a1, 2, 1u);
  IppScheduleActiveReferenceProcessing(v2, a1, 1, 12, 1);
LABEL_9:
  v12 = (void (__fastcall *)(_QWORD, _QWORD))v6[16];
  if ( v12 )
    v12(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( v4 == 1 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL),
      (__int64)v20,
      **(__int128 ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( !IppIsServerSKU && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v16 = *(_QWORD *)(a1 + 8);
      v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v16 + 40LL) + 28LL);
      v22 = v16 + 52;
      v24 = v27;
      v26 = v20;
      v27[1] = &v19;
      v23 = 16LL;
      v25 = 2LL;
      v27[0] = 28LL;
      v27[2] = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D0872, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)v21);
    }
  }
  if ( (byte_1C0206F34 & 0x10) != 0 )
  {
    v17 = *(_DWORD **)v2;
    if ( *(char **)(*(_QWORD *)v2 + 40LL) == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          v6[1],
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
        v6[1],
        pData,
        0,
        0LL,
        *(unsigned __int16 *)(v6[2] + 6),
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
