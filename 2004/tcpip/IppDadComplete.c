/*
 * XREFs of IppDadComplete @ 0x1C0085BA4
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0057AF0 (IppAddressSetTimeout.c)
 *     IppProcessDadCompletion @ 0x1C01659B4 (IppProcessDadCompletion.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041914 (IppHandleAddressLifetimeTimeout.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0080C3C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C0085C48 (IppNotifyAddressChange.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C0086C64 (IppStopLinkLocalAddressConfiguration.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0162B00 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01633A4 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C01659F4 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C01663E4 (IppTraceDadStateChangeEvent.c)
 */

__int64 __fastcall IppDadComplete(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v10; // rax
  char v11; // al

  v3 = *(_QWORD *)(a1 + 8);
  LOBYTE(a3) = 1;
  v6 = *(_QWORD *)v3;
  IppScheduleActiveReferenceProcessing(v3, a1, a3, 12, 1);
  if ( byte_1C0206D43 < 0 )
  {
    if ( *(char **)(*(_QWORD *)v3 + 40LL) == Ipv4Global )
    {
      if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v3 + 412) & 2) == 0 )
        goto LABEL_2;
      v10 = *(_QWORD *)(*(_QWORD *)(v6 + 40) + 8LL);
    }
    else
    {
      if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v3 + 412) & 2) == 0 )
        goto LABEL_2;
      v7 = *(_QWORD *)(v6 + 40);
      v10 = *(_QWORD *)(v7 + 8);
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_SUCCESSFUL,
      v7,
      *(_DWORD *)(v3 + 8),
      v10);
  }
LABEL_2:
  v8 = *(unsigned int *)(a1 + 104);
  if ( (int)v8 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v8, 4LL);
    *(_DWORD *)(a1 + 104) = 4;
    v11 = *(_BYTE *)(v3 + 410);
    ++*(_DWORD *)(v3 + 600);
    if ( (v11 & 3) != 2 && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0LL) < 0 )
      return IppRemoveLocalAddressUnderLock(a1, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 20));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *(_DWORD *)(v3 + 544) == 1 )
    IppStopLinkLocalAddressConfiguration(v3);
  IppNotifyAddressChange(a1, 0LL, 2LL);
  return IppHandleAddressLifetimeTimeout(a1, a2);
}
