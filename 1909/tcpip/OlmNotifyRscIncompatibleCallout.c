/*
 * XREFs of OlmNotifyRscIncompatibleCallout @ 0x1C0147780
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00AEDCC (_TlgWrite.c)
 *     OlmDereferenceInterface @ 0x1C00C5930 (OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C00C5AD8 (OlmDereferenceAfInfo.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00C5D3C (OlmTryToEnableRscOnInterface.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qqqqqq @ 0x1C0139924 (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C014728C (OlmDisableRscOnInterface.c)
 *     OlmGetNextRscInterface @ 0x1C0147530 (OlmGetNextRscInterface.c)
 */

__int64 __fastcall OlmNotifyRscIncompatibleCallout(__int64 a1, char a2)
{
  __int64 v2; // rdi
  const GUID *v5; // r8
  const GUID *v6; // r9
  KIRQL v7; // bp
  PVOID *NextRscInterface; // rax
  KIRQL v9; // bp
  __int64 *v11; // [rsp+50h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-30h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 1u);
  }
  else
  {
    _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 1u);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D28A2, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( a1 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    *(_DWORD *)(a1 + 216) = *(_DWORD *)(a1 + 216) & 0xFFFFF7FF | (a2 == 0 ? 0x800 : 0);
    if ( a2 )
      OlmTryToEnableRscOnInterface(a1);
    else
      OlmDisableRscOnInterface(a1, 5);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x40) != 0 )
      McTemplateK0qqqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INTERFACE_RSC_STATE_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 100),
        (*(_DWORD *)(a1 + 216) & 0x80) != 0,
        *(_DWORD *)(a1 + 148),
        BYTE1(*(_DWORD *)(a1 + 216)) & 1,
        *(_DWORD *)(a1 + 152),
        4);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v7);
  }
  else
  {
    ExAcquireFastMutex(&InterfaceListMutex);
    while ( 1 )
    {
      NextRscInterface = OlmGetNextRscInterface((PVOID *)v2, (__int64 *)&v11);
      v2 = (__int64)NextRscInterface;
      if ( !NextRscInterface )
        break;
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NextRscInterface + 3);
      *(_DWORD *)(v2 + 216) = *(_DWORD *)(v2 + 216) & 0xFFFFF7FF | (a2 == 0 ? 0x800 : 0);
      if ( a2 )
        OlmTryToEnableRscOnInterface(v2);
      else
        OlmDisableRscOnInterface(v2, 5);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x40) != 0 )
        McTemplateK0qqqqqq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(v2 + 100),
          (*(_DWORD *)(v2 + 216) & 0x80) != 0,
          *(_DWORD *)(v2 + 148),
          BYTE1(*(_DWORD *)(v2 + 216)) & 1,
          *(_DWORD *)(v2 + 152),
          4);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v9);
      OlmDereferenceAfInfo(v11);
      OlmDereferenceInterface((volatile signed __int32 *)v2);
    }
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  return 259LL;
}
