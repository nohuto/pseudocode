/*
 * XREFs of IppDadComplete @ 0x1C00A58E0
 * Callers:
 *     IppAddressSetTimeout @ 0x1C008B048 (IppAddressSetTimeout.c)
 *     IppProcessDadCompletion @ 0x1C00E1FE0 (IppProcessDadCompletion.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C006E6D0 (IppHandleAddressLifetimeTimeout.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00A28B4 (IppStopLinkLocalAddressConfiguration.c)
 *     IppNotifyAddressChange @ 0x1C00A5A24 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00A63A4 (IppScheduleActiveReferenceProcessing.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00B3B90 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00E18A0 (IppTraceDadStateChangeEvent.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0184104 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

__int64 __fastcall IppDadComplete(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  char v10; // al
  int v11; // [rsp+28h] [rbp-A0h]
  _BYTE v12[32]; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)v2;
  IppScheduleActiveReferenceProcessing(v2, a1, 1, 12, 1);
  if ( byte_1C0206F33 < 0 )
  {
    if ( *(char **)(*(_QWORD *)v2 + 40LL) == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(_QWORD *)(*(_QWORD *)(v5 + 40) + 8LL),
          v11,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *(_DWORD *)v5);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(_QWORD *)(*(_QWORD *)(v5 + 40) + 8LL),
        v11,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *(_DWORD *)v5);
    }
  }
  v6 = *(unsigned int *)(a1 + 104);
  if ( (int)v6 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v6, 4LL);
    v8 = *(_QWORD *)(a1 + 8);
    v9 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 104) = 4;
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v8 + 40LL) + 28LL),
      (__int64)v12,
      *(__int128 **)v9,
      *(_DWORD *)(v9 + 8),
      0);
    v10 = *(_BYTE *)(v2 + 402);
    ++*(_DWORD *)(v2 + 592);
    if ( ((v10 & 2) == 0 || (v10 & 1) != 0) && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0LL) < 0 )
      return IppRemoveLocalAddressUnderLock(a1, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 20));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *(_DWORD *)(v2 + 536) == 1 )
    IppStopLinkLocalAddressConfiguration(v2);
  IppNotifyAddressChange(a1, 0LL, 2LL);
  return IppHandleAddressLifetimeTimeout(a1, a2);
}
