/*
 * XREFs of OlmNotifyRscIncompatibleCallout @ 0x1C0101F70
 * Callers:
 *     <none>
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqqqqq @ 0x1C00F21B4 (McTemplateK0qqqqqq.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     OlmDereferenceAfInfo @ 0x1C0101070 (OlmDereferenceAfInfo.c)
 *     OlmDisableRscOnInterface @ 0x1C0101178 (OlmDisableRscOnInterface.c)
 *     OlmGetNextInterface @ 0x1C0101488 (OlmGetNextInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C0103B08 (OlmTryToEnableRscOnInterface.c)
 */

__int64 __fastcall OlmNotifyRscIncompatibleCallout(__int64 a1, char a2, const GUID *a3, const GUID *a4)
{
  __int64 v4; // rdi
  KIRQL v7; // bp
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  PVOID *NextInterface; // rax
  KIRQL v12; // bp
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 *v17; // [rsp+50h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-30h] BYREF

  v4 = 0LL;
  if ( a2 )
  {
    _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 1u);
  }
  else
  {
    _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 1u);
    if ( hProvider > 5u
      && (qword_1C01E18A0 & 0x200000000000LL) != 0
      && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B6A8F, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( a1 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v10 = *(_DWORD *)(a1 + 308) & 0xFFBFFFFF | (a2 == 0 ? 0x400000 : 0);
    *(_DWORD *)(a1 + 308) = v10;
    if ( a2 )
      OlmTryToEnableRscOnInterface(a1, v10, v8, v9);
    else
      OlmDisableRscOnInterface(a1, 5);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      McTemplateK0qqqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INTERFACE_RSC_STATE_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 164),
        (*(_DWORD *)(a1 + 308) & 0x40000) != 0,
        *(_DWORD *)(a1 + 220),
        (*(_DWORD *)(a1 + 308) & 0x80000) != 0,
        *(_DWORD *)(a1 + 224),
        4);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v7);
  }
  else
  {
    ExAcquireFastMutex(&InterfaceListMutex);
    while ( 1 )
    {
      NextInterface = OlmGetNextInterface((PVOID *)v4, 1, 0, &v17);
      v4 = (__int64)NextInterface;
      if ( !NextInterface )
        break;
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NextInterface + 3);
      v15 = *(_DWORD *)(v4 + 308) & 0xFFBFFFFF | (a2 == 0 ? 0x400000 : 0);
      *(_DWORD *)(v4 + 308) = v15;
      if ( a2 )
        OlmTryToEnableRscOnInterface(v4, v15, v13, v14);
      else
        OlmDisableRscOnInterface(v4, 5);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        McTemplateK0qqqqqq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(v4 + 164),
          (*(_DWORD *)(v4 + 308) & 0x40000) != 0,
          *(_DWORD *)(v4 + 220),
          (*(_DWORD *)(v4 + 308) & 0x80000) != 0,
          *(_DWORD *)(v4 + 224),
          4);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v12);
      OlmDereferenceAfInfo(v17);
      OlmDereferenceInterface((PVOID)v4, 3005);
    }
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  return 259LL;
}
