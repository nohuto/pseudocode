/*
 * XREFs of IppDadComplete @ 0x1C007D600
 * Callers:
 *     IppAddressSetTimeout @ 0x1C000E698 (IppAddressSetTimeout.c)
 *     IppProcessDadCompletion @ 0x1C015BB0C (IppProcessDadCompletion.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041438 (IppHandleAddressLifetimeTimeout.c)
 *     IppNotifyAddressChange @ 0x1C007D730 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C007D844 (IppScheduleActiveReferenceProcessing.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C007FD34 (IppStopLinkLocalAddressConfiguration.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0158D1C (McTemplateK0qsqqbqqbqq.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01595D0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C015C4FC (IppTraceDadStateChangeEvent.c)
 */

__int64 __fastcall IppDadComplete(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v9; // rax
  char v10; // al

  v2 = *(__int64 **)(a1 + 8);
  v5 = *v2;
  IppScheduleActiveReferenceProcessing((_DWORD)v2, a1, 1, 12, 1);
  if ( Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    if ( *(int **)(*v2 + 40) == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*((_BYTE *)v2 + 404) & 2) == 0 )
      {
        goto LABEL_2;
      }
      v9 = *(_QWORD *)(*(_QWORD *)(v5 + 40) + 8LL);
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*((_BYTE *)v2 + 404) & 2) == 0 )
      {
        goto LABEL_2;
      }
      v6 = *(_QWORD *)(v5 + 40);
      v9 = *(_QWORD *)(v6 + 8);
    }
    McTemplateK0qsqqbqqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_SUCCESSFUL,
      v6,
      *((_DWORD *)v2 + 2),
      v9);
  }
LABEL_2:
  v7 = *(unsigned int *)(a1 + 104);
  if ( (int)v7 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v7, 4LL);
    *(_DWORD *)(a1 + 104) = 4;
    v10 = *((_BYTE *)v2 + 402);
    ++*((_DWORD *)v2 + 148);
    if ( (v10 & 3) != 2 && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0LL) < 0 )
      return IppRemoveLocalAddressUnderLock(a1, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 20));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *((_DWORD *)v2 + 134) == 1 )
    IppStopLinkLocalAddressConfiguration(v2);
  IppNotifyAddressChange(a1, 0LL, 2LL);
  return IppHandleAddressLifetimeTimeout(a1, a2);
}
