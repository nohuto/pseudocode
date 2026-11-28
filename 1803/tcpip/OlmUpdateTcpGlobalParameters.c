/*
 * XREFs of OlmUpdateTcpGlobalParameters @ 0x1C0103DD8
 * Callers:
 *     TcpUpdateGlobalParameters @ 0x1C00ED8DC (TcpUpdateGlobalParameters.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     McTemplateK0qqqqqq @ 0x1C00F21B4 (McTemplateK0qqqqqq.c)
 *     OlmDereferenceAfInfo @ 0x1C0101070 (OlmDereferenceAfInfo.c)
 *     OlmDisableRscOnInterface @ 0x1C0101178 (OlmDisableRscOnInterface.c)
 *     OlmGetNextInterface @ 0x1C0101488 (OlmGetNextInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C0103B08 (OlmTryToEnableRscOnInterface.c)
 *     OlmUploadConnections @ 0x1C0104060 (OlmUploadConnections.c)
 *     _OlmReferenceInterface @ 0x1C0104B50 (_OlmReferenceInterface.c)
 */

void __fastcall OlmUpdateTcpGlobalParameters(__int64 a1, int a2)
{
  __int64 v2; // rbx
  char v5; // r15
  __int16 v6; // ax
  PVOID *NextInterface; // rax
  KIRQL v8; // r14
  int v9; // eax
  __int64 *v10; // [rsp+80h] [rbp+8h] BYREF

  v2 = 0LL;
  v5 = a2 == 4;
  if ( a2 == 4 )
  {
    v6 = *(_WORD *)(a1 + 24);
    if ( v6 == 2 )
    {
      if ( *(_BYTE *)(a1 + 196) )
        _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 2u);
      else
        _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 2u);
    }
    else if ( v6 == 23 )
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
    NextInterface = OlmGetNextInterface((PVOID *)v2, v5, *(_WORD *)(a1 + 24), &v10);
    v2 = (__int64)NextInterface;
    if ( !NextInterface )
      break;
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NextInterface + 3);
    if ( a2 == 2 )
    {
      if ( *(_BYTE *)(a1 + 160) )
        goto LABEL_24;
      if ( *(_DWORD *)(v2 + 72) + *(_DWORD *)(v2 + 128) )
        OlmUploadConnections(v2);
      *(_BYTE *)(a1 + 198) = 0;
    }
    if ( a2 != 4 )
    {
LABEL_24:
      *(_DWORD *)(v2 + 308) |= 0x400u;
      goto LABEL_25;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      McTemplateK0qqqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INTERFACE_RSC_STATE_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v2 + 164),
        (*(_DWORD *)(v2 + 308) & 0x40000) != 0,
        *(_DWORD *)(v2 + 220),
        (*(_DWORD *)(v2 + 308) & 0x80000) != 0,
        *(_DWORD *)(v2 + 224),
        2);
    if ( *(_BYTE *)(a1 + 196) )
      OlmDisableRscOnInterface(v2, 2);
    else
      OlmTryToEnableRscOnInterface(v2);
LABEL_25:
    v9 = *(_DWORD *)(v2 + 308);
    if ( (v9 & 0x100) == 0 )
    {
      *(_DWORD *)(v2 + 308) = v9 | 0x100;
      OlmReferenceInterface(v2, 8122LL);
      NetioInsertWorkQueue(&OlmWorkQueue, v2 + 232);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v8);
    OlmDereferenceAfInfo(v10);
    OlmDereferenceInterface((PVOID)v2, 8128);
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
