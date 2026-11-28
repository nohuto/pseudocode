/*
 * XREFs of OlmUpdateTcpGlobalParameters @ 0x1C0146040
 * Callers:
 *     TcpUpdateGlobalParameters @ 0x1C0133654 (TcpUpdateGlobalParameters.c)
 * Callees:
 *     OlmDereferenceInterface @ 0x1C00CF3C0 (OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C00CF420 (OlmDereferenceAfInfo.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00CF844 (OlmTryToEnableRscOnInterface.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C014556C (OlmDisableRscOnInterface.c)
 *     OlmGetNextRscInterface @ 0x1C0145810 (OlmGetNextRscInterface.c)
 */

void __fastcall OlmUpdateTcpGlobalParameters(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int16 v5; // ax
  __int64 NextRscInterface; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  KIRQL v9; // r14
  int v10; // eax
  __int64 *v11; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( a2 == 3 )
  {
    v5 = *(_WORD *)(a1 + 24);
    if ( v5 == 2 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 2u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 2u);
    }
    else if ( v5 == 23 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 3u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 3u);
    }
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  while ( 1 )
  {
    NextRscInterface = OlmGetNextRscInterface((__int64 *)v2, &v11);
    v2 = NextRscInterface;
    if ( !NextRscInterface )
      break;
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(NextRscInterface + 24));
    if ( a2 == 3 )
    {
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
          2);
      if ( *(_BYTE *)(a1 + 196) )
        OlmDisableRscOnInterface(v2, 2);
      else
        OlmTryToEnableRscOnInterface(v2, v7, v8);
    }
    v10 = *(_DWORD *)(v2 + 216);
    if ( (v10 & 8) == 0 )
    {
      *(_DWORD *)(v2 + 216) = v10 | 8;
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 224));
      NetioInsertWorkQueue(&OlmWorkQueue, v2 + 160);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v9);
    OlmDereferenceAfInfo(v11);
    OlmDereferenceInterface((volatile signed __int32 *)v2);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
