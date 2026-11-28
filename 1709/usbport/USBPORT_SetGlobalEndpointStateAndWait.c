/*
 * XREFs of USBPORT_SetGlobalEndpointStateAndWait @ 0x1C00100B0
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C0005184 (USBPORT_CloseEndpoint.c)
 *     USBPORT_Core_FlushController @ 0x1C00068A0 (USBPORT_Core_FlushController.c)
 *     USBPORT_PokeEndpoint @ 0x1C001B220 (USBPORT_PokeEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C001AEC0 (USBPORT_AcquireEpListLock.c)
 */

__int64 __fastcall USBPORT_SetGlobalEndpointStateAndWait(__int64 a1, ULONG_PTR a2, int a3, int a4)
{
  __int64 v5; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r14d
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v19; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_DWORD *)v9 = 829449587;
    *(_QWORD *)(v9 + 16) = a2;
    *(_QWORD *)(v9 + 24) = v5;
  }
  USBPORT_AssertSig(a2);
  USBPORT_AcquireEpListLock(a1, &v19);
  v10 = USBPORT_iSetGlobalEndpointStateTx(a1, a2, (unsigned int)v5, 0LL, 0LL, 0LL);
  LOBYTE(v11) = v19;
  v12 = v10;
  USBPORT_ReleaseEpListLock(a1, v11);
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_DWORD *)v14 = 846226803;
    *(_QWORD *)(v14 + 16) = a2;
    *(_QWORD *)(v14 + 24) = v5;
  }
  USBPORT_AssertSig(a2);
  if ( a4 == 2 )
  {
    v15 = 104LL;
  }
  else
  {
    if ( a4 != 4 )
      goto LABEL_9;
    v15 = 128LL;
  }
  if ( v15 + a2 )
  {
    *(_QWORD *)(a2 + 48) = KeGetCurrentThread();
    KeWaitForSingleObject((PVOID)(v15 + a2), Executive, 0, 0, 0LL);
  }
LABEL_9:
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
    *(_DWORD *)v17 = 879781235;
    *(_QWORD *)(v17 + 16) = a2;
  }
  return v12;
}
