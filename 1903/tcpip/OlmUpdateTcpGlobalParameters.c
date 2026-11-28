/*
 * XREFs of OlmUpdateTcpGlobalParameters @ 0x1C01483D0
 * Callers:
 *     TcpUpdateGlobalParameters @ 0x1C0135FF4 (TcpUpdateGlobalParameters.c)
 * Callees:
 *     OlmDereferenceInterface @ 0x1C00C39F0 (OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C00C3B98 (OlmDereferenceAfInfo.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00C3DFC (OlmTryToEnableRscOnInterface.c)
 *     McTemplateK0qqqqqq @ 0x1C0139F94 (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C01478FC (OlmDisableRscOnInterface.c)
 *     OlmGetNextRscInterface @ 0x1C0147BA0 (OlmGetNextRscInterface.c)
 */

void __fastcall OlmUpdateTcpGlobalParameters(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int16 v4; // ax
  char v5; // si
  PVOID *NextRscInterface; // rax
  KIRQL v7; // r14
  int v8; // eax
  __int64 *v9; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( a2 == 3 )
  {
    v4 = *(_WORD *)(a1 + 24);
    v5 = 1;
    if ( v4 == 2 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 2u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 2u);
    }
    else if ( v4 == 23 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 3u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 3u);
    }
  }
  else
  {
    v5 = 0;
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  while ( 1 )
  {
    NextRscInterface = OlmGetNextRscInterface((PVOID *)v2, (__int64 *)&v9);
    v2 = (__int64)NextRscInterface;
    if ( !NextRscInterface )
      break;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NextRscInterface + 3);
    if ( v5 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC91 & 0x40) != 0 )
        McTemplateK0qqqqqq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(v2 + 100),
          (*(_DWORD *)(v2 + 216) & 0x80) != 0,
          *(_DWORD *)(v2 + 148),
          BYTE1(*(_DWORD *)(v2 + 216)) & 1,
          *(_DWORD *)(v2 + 152),
          2);
      if ( *(_BYTE *)(a1 + 196) )
        OlmDisableRscOnInterface(v2, 2);
      else
        OlmTryToEnableRscOnInterface(v2);
    }
    v8 = *(_DWORD *)(v2 + 216);
    if ( (v8 & 8) == 0 )
    {
      *(_DWORD *)(v2 + 216) = v8 | 8;
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 224));
      NetioInsertWorkQueue(&OlmWorkQueue, v2 + 160);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v7);
    OlmDereferenceAfInfo(v9);
    OlmDereferenceInterface((volatile signed __int32 *)v2);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
