/*
 * XREFs of OlmNotifyRscIncompatibleCallout @ 0x1C0145A60
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     OlmDereferenceInterface @ 0x1C00CF3C0 (OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C00CF420 (OlmDereferenceAfInfo.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00CF844 (OlmTryToEnableRscOnInterface.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C014556C (OlmDisableRscOnInterface.c)
 *     OlmGetNextRscInterface @ 0x1C0145810 (OlmGetNextRscInterface.c)
 */

__int64 __fastcall OlmNotifyRscIncompatibleCallout(__int64 a1, char a2)
{
  __int64 v2; // rdi
  const GUID *v5; // r8
  const GUID *v6; // r9
  KIRQL v7; // bp
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 NextRscInterface; // rax
  KIRQL v11; // bp
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 *v15; // [rsp+50h] [rbp-38h] BYREF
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
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D02CA, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( a1 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v9 = *(_DWORD *)(a1 + 216) & 0xFFFFF7FF | (a2 == 0 ? 0x800 : 0);
    *(_DWORD *)(a1 + 216) = v9;
    if ( a2 )
      OlmTryToEnableRscOnInterface(a1, v9, v8);
    else
      OlmDisableRscOnInterface(a1, 5);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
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
      NextRscInterface = OlmGetNextRscInterface((__int64 *)v2, &v15);
      v2 = NextRscInterface;
      if ( !NextRscInterface )
        break;
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(NextRscInterface + 24));
      v13 = *(_DWORD *)(v2 + 216) & 0xFFFFF7FF | (a2 == 0 ? 0x800 : 0);
      *(_DWORD *)(v2 + 216) = v13;
      if ( a2 )
        OlmTryToEnableRscOnInterface(v2, v13, v12);
      else
        OlmDisableRscOnInterface(v2, 5);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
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
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v11);
      OlmDereferenceAfInfo(v15);
      OlmDereferenceInterface((volatile signed __int32 *)v2);
    }
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  return 259LL;
}
