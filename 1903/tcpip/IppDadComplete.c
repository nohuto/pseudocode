/*
 * XREFs of IppDadComplete @ 0x1C0095858
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0031F90 (IppAddressSetTimeout.c)
 *     IppProcessDadCompletion @ 0x1C00D303C (IppProcessDadCompletion.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0011C5C (IppHandleAddressLifetimeTimeout.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     IppNotifyAddressChange @ 0x1C00959AC (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0098B68 (IppScheduleActiveReferenceProcessing.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C009B7F4 (IppStopLinkLocalAddressConfiguration.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B8620 (IppRemoveLocalAddressUnderLock.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00B93E0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00C5148 (IppTraceDadStateChangeEvent.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qsqqbr3qqbr5qq @ 0x1C0185F08 (McTemplateK0qsqqbr3qqbr5qq.c)
 */

__int64 __fastcall IppDadComplete(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  char v10; // al
  int v11; // [rsp+28h] [rbp-A0h]
  _BYTE v12[24]; // [rsp+70h] [rbp-58h] BYREF
  int v13; // [rsp+88h] [rbp-40h]

  v2 = *(__int64 **)(a1 + 8);
  memset(v12, 0, sizeof(v12));
  v5 = *v2;
  v13 = 0;
  IppScheduleActiveReferenceProcessing((_DWORD)v2, a1, 1, 12, 1);
  if ( byte_1C020AC93 < 0 )
  {
    if ( *(char **)(*v2 + 40) == Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_BYTE *)v2 + 404) & 2) != 0) )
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
           && (!TcpipTraceFiltersExist || (*((_BYTE *)v2 + 404) & 2) != 0) )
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
    v10 = *((_BYTE *)v2 + 402);
    ++*((_DWORD *)v2 + 148);
    if ( ((v10 & 2) == 0 || (v10 & 1) != 0) && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0LL) < 0 )
      return IppRemoveLocalAddressUnderLock(a1, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 20));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *((_DWORD *)v2 + 134) == 1 )
    IppStopLinkLocalAddressConfiguration(v2);
  IppNotifyAddressChange(a1, 0LL, 2LL);
  return IppHandleAddressLifetimeTimeout(a1, a2);
}
