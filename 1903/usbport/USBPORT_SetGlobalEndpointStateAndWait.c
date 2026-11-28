/*
 * XREFs of USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C0A8
 * Callers:
 *     USBPORT_Core_FlushController @ 0x1C0004B5C (USBPORT_Core_FlushController.c)
 *     USBPORT_CloseEndpoint @ 0x1C00068D0 (USBPORT_CloseEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x1C0009FA0 (USBPORT_PokeEndpoint.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000ADC4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C000AE34 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_SetGlobalEndpointStateAndWait(__int64 a1, ULONG_PTR a2, int a3, int a4)
{
  __int64 v5; // rsi
  __int64 v8; // rdx
  __int64 v9; // rbp
  __int64 v10; // rcx
  unsigned int v11; // esi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  KIRQL v18; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  v8 = *(_QWORD *)(a1 + 64);
  v9 = v5;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_DWORD *)v10 = 829449587;
    *(_QWORD *)(v10 + 16) = a2;
    *(_QWORD *)(v10 + 24) = v5;
  }
  USBPORT_AssertSig(a2);
  USBPORT_AcquireEpListLock(a1, &v18);
  v11 = USBPORT_iSetGlobalEndpointStateTx(a1, a2, (unsigned int)v5, 0LL, 0LL, 0LL);
  USBPORT_ReleaseEpListLock(a1, v18);
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_QWORD *)(v13 + 8) = 0LL;
    *(_DWORD *)v13 = 846226803;
    *(_QWORD *)(v13 + 16) = a2;
    *(_QWORD *)(v13 + 24) = v9;
  }
  USBPORT_AssertSig(a2);
  if ( a4 == 2 )
  {
    v14 = 104LL;
  }
  else
  {
    if ( a4 != 4 )
      goto LABEL_9;
    v14 = 128LL;
  }
  if ( a2 + v14 )
  {
    *(_QWORD *)(a2 + 48) = KeGetCurrentThread();
    KeWaitForSingleObject((PVOID)(a2 + v14), Executive, 0, 0, 0LL);
  }
LABEL_9:
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
    *(_DWORD *)v16 = 879781235;
    *(_QWORD *)(v16 + 16) = a2;
  }
  return v11;
}
