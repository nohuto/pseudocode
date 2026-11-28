/*
 * XREFs of OlmNotifyOffloadEventInterface @ 0x1C0101D48
 * Callers:
 *     TcpNlClientIndicateOffloadEvent @ 0x1C0110DB0 (TcpNlClientIndicateOffloadEvent.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     OlmQuerySetRscCapabilities @ 0x1C0102F20 (OlmQuerySetRscCapabilities.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C01036D4 (OlmScheduleWorkQueueRoutine.c)
 *     OlmSearchInterface @ 0x1C0103724 (OlmSearchInterface.c)
 *     OlmUploadConnections @ 0x1C0104060 (OlmUploadConnections.c)
 *     _OlmReferenceInterface @ 0x1C0104B50 (_OlmReferenceInterface.c)
 */

void __fastcall OlmNotifyOffloadEventInterface(unsigned int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // bp
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  unsigned int v20; // eax

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v10 = v9;
  if ( !v9 )
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
    return;
  }
  OlmReferenceInterface(v9, 4070LL);
  KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 24));
  if ( !a2 )
    goto LABEL_25;
  v14 = a2 - 1;
  if ( !v14 )
  {
    *(_DWORD *)(v10 + 308) |= 0x40u;
    goto LABEL_26;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( !a3 || a4 != 20 || *(_BYTE *)a3 != 0x80 || !*(_BYTE *)(a3 + 1) )
      goto LABEL_27;
    *(_OWORD *)(v10 + 284) = *(_OWORD *)a3;
    *(_DWORD *)(v10 + 300) = *(_DWORD *)(a3 + 16);
    v20 = *(_DWORD *)(v10 + 308) & 0xFFFFFD9F | 0x200;
    goto LABEL_17;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    *(_DWORD *)(v10 + 308) |= 0xC0u;
LABEL_26:
    OlmUploadConnections(v10);
    goto LABEL_27;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v20 = *(_DWORD *)(v10 + 308) & 0xFFFFFD3F | 0x200;
LABEL_17:
    *(_DWORD *)(v10 + 308) = v20;
    goto LABEL_15;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
LABEL_25:
    *(_DWORD *)(v10 + 308) |= 0x60u;
    goto LABEL_26;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    *(_DWORD *)(v10 + 308) &= 0xFFFFFF9F;
LABEL_15:
    OlmScheduleWorkQueueRoutine(v10, v11, v12, v13);
LABEL_27:
    KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v8);
    goto LABEL_28;
  }
  if ( v19 != 1 || !a3 || a4 != 188 )
    goto LABEL_27;
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v8);
  OlmQuerySetRscCapabilities(v10, 0LL, 0LL, a3);
LABEL_28:
  OlmDereferenceInterface((PVOID)v10, 4167);
}
