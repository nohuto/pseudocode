/*
 * XREFs of OlmNotifyOffloadEventInterface @ 0x1C00FB754
 * Callers:
 *     TcpNlClientIndicateOffloadEvent @ 0x1C0119480 (TcpNlClientIndicateOffloadEvent.c)
 * Callees:
 *     OlmDereferenceInterface @ 0x1C0002384 (OlmDereferenceInterface.c)
 *     OlmQuerySetRscCapabilities @ 0x1C00FBE6C (OlmQuerySetRscCapabilities.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C00FC28C (OlmScheduleWorkQueueRoutine.c)
 *     OlmSearchInterface @ 0x1C00FC2D0 (OlmSearchInterface.c)
 */

void __fastcall OlmNotifyOffloadEventInterface(unsigned int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // si
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edi
  int v15; // edi
  int v16; // edi

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v10 = v9;
  if ( !v9 )
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
    return;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 224));
  KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 24));
  v14 = a2 - 3;
  if ( !v14 )
  {
    *(_DWORD *)(v10 + 216) |= 4u;
    goto LABEL_13;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    *(_DWORD *)(v10 + 216) &= ~4u;
    goto LABEL_11;
  }
  v16 = v15 - 2;
  if ( !v16 )
  {
LABEL_11:
    OlmScheduleWorkQueueRoutine(v10, v11, v12, v13);
LABEL_13:
    KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v8);
    goto LABEL_14;
  }
  if ( v16 != 1 || !a3 || a4 != 216 )
    goto LABEL_13;
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 24), v8);
  OlmQuerySetRscCapabilities(v10, 0LL, 0LL, a3);
LABEL_14:
  OlmDereferenceInterface((volatile signed __int32 *)v10);
}
